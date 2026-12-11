*This project has been created as part of the 42 curriculum by anabil.*

<h1 align="center"> get_next_line </h1>

# Description

`get_next_line` is a C function that reads a file descriptor line by line. Each call to `get_next_line(int fd)` returns the next line from the file descriptor `fd`, including the terminating newline character (`\n`) when present, until the end of the file is reached (at which point it returns `NULL`).

The goal of this project is to deepen the understanding of:
- **Static variables** and how they persist data between function calls.
- **File descriptors** and the `read()` system call.
- **Dynamic memory allocation** (`malloc`, `free`) and avoiding memory leaks.
- **Buffer management** and string manipulation without relying on the standard library beyond what is allowed.

- ## Mandatory Part
	A single `get_next_line(int fd)` function that reads from a single file descriptor at a time.

- ## Bonus Part
	An extended version that handles **multiple file descriptors simultaneously** without losing the reading thread of each one. This means you can call `get_next_line` alternately on `fd = 3`, `fd = 4`, `fd = 5`, and each call will return the correct next line for its respective file descriptor.

# Instructions

- ## Files
	- `get_next_line.c` / `get_next_line_bonus.c` — Main function and core logic.
	- `get_next_line_utils.c` / `get_next_line_utils_bonus.c` — Helper functions (`ft_strlen`, `ft_strdup`, `ft_substr`, `ft_strjoin`).
	- `get_next_line.h` / `get_next_line_bonus.h` — Header files with prototypes and macros.

- ## Compilation

	The function uses a macro `BUFFER_SIZE` that defines how many bytes are read per `read()` call. It can be defined at compile time:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

For the bonus version:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl_bonus
```

	If `BUFFER_SIZE` is not defined, a default value is used (`1` for the bonus header, `10` for the mandatory header, as per the current code).

- ## Execution Example

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
    int fd = open("file.txt", O_RDONLY);
    char *line;

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
```

For the bonus version, you can open multiple files and interleave calls:

```c
char *l1 = get_next_line(fd1);
char *l2 = get_next_line(fd2);
char *l3 = get_next_line(fd1); // continues fd1 correctly
```

# Algorithm Explanation and Justification

- ## Core Idea: The Stash
The central concept of this project is the **stash**: a `static` variable that keeps the data read from the file descriptor but not yet returned. Since `get_next_line` is called repeatedly, it must remember what it read beyond the current line. A `static char *stash` (or an array of them in the bonus) is used to store this residual buffer between calls.

-   ## The Read Loop
    1. **Check for a newline**: Before reading, the function checks whether the current stash already contains a `\n` (via `has_newline`). If it does, there is no need to call `read()`.
    2. **Read in chunks**: While no `\n` is found and `read()` still returns data (`n > 0`), the function reads `BUFFER_SIZE` bytes into a temporary `buffer`.
    3. **Append to the stash**: Each chunk is joined to the existing stash using `ft_strjoin`, and the old stash is freed to avoid leaks. This is handled by `read_and_stash`.

- ## Line Extraction
    Once a newline is found (or EOF is reached):
    - **`get_line`** calculates the length up to and including the `\n`, then uses `ft_substr` to allocate and return a new string containing exactly that line.
    - If the resulting line is empty, the function frees it and returns `NULL` (end of file).

- ## Leftover Management
    - **`leftover_str`** computes the remaining characters after the extracted line and stores them in a new allocated string. This becomes the new stash.
    - The old stash is then freed to prevent memory leaks.

- ## Error Handling
    - If `read()` returns `-1`, or if any allocation fails, the function properly frees the stash, the buffer, and any partial line before returning `NULL`. This ensures the program remains leak-free even on errors.
    - Invalid file descriptors (`fd < 0`) or invalid `BUFFER_SIZE` (`<= 0`) are checked at the start.

- ## Bonus: Multiple File Descriptors
    In the mandatory version, a single`static char *stash` is used. Thismeans that if the user switchesbetween file descriptors, the stashwould be shared and corrupted.

    The bonus version solves this by declaring:

    ```c
    static char *stash[FILE_DESCRIPTORS];
    ```

    Where `FILE_DESCRIPTORS` is defined as `1000` Each file descriptor index has its own independent stash, so reading from `fd = 3` and then `fd = 4` does not interfere with each other. The rest of the algorithm remains identical, applied to `stash[fd]` instead of a single static variable.

- ## Justification
    - **Efficiency**: Reading in chunks of `BUFFER_SIZE` avoids calling `read()` one byte at a time, which would be extremely slow for large files.
    - **Memory safety**: Every allocated block has a clear ownership and is freed once no longer needed, preventing leaks.
    - **Modularity**: Helper functions (`get_line`, `leftover_str`, `read_and_stash`, `has_newline`) separate responsibilities, making the code easier to read, test, and debug.
    - **Bonus scalability**: Using an array indexed by `fd` is the simplest, most direct solution to handle multiple file descriptors without complex data structures.

# Resources

- ## Documentation
    - [Man page: `read(2)`](https://man7.org/linux/man-pages/man2/read.2.html)
    - [Man page: `malloc(3)`](https://man7.org/linux/man-pages/man3/malloc.3.html)
    - [Man page: `free(3)`](https://man7.org/linux/man-pages/man3/free.3.html)
    - [Man page: `open(2)`](https://man7.org/linux/man-pages/man2/open.2.html)
    - [C Static Variables — GeeksforGeeks](https://www.geeksforgeeks.org/static-variables-in-c/)
    - [File Descriptor — Wikipedia](https://en.wikipedia.org/wiki/File_descriptor)

- ## Articles & Tutorials
    - 42 Norm (Norminette) — coding style guidelines.
    - "Understanding get_next_line" — common tutorials on the 42 network (peer-shared resources).
    - "Memory Leaks in C and How to Detect Them" — Valgrind documentation: [Valgrind Quick Start](https://valgrind.org/docs/manual/quick-start.html)

- ## AI Usage
    This project was developed with the help of AI in the following areas:
    - **Concept clarification**: AI was used to explain how `static` variables behave across function calls and how to structure a stash-based algorithm.
    - **Debugging assistance**: AI helped identify edge cases (e.g., empty lines, `BUFFER_SIZE = 1`, EOF handling) and suggested memory-safety improvements in error paths.
    - **README writing**: AI was used to draft and structure this README file based on the 42 requirements.
