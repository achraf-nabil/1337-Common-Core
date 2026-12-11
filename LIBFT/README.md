*This project has been created as part of the 42 curriculum by anabil.*

<h1 align="center">libft</h1>

# Description

**libft** is a project from the 42 curriculum that consists of creating a personal C library containing reimplementations of standard C library functions, along with additional utility functions.

The goal of this project is to understand how common C functions work internally, improve programming skills, and learn how to manage memory, manipulate strings, and work with linked lists.

The library is compiled into a static library named `libft.a`, which can be reused in future C projects.

# Library Contents

- ## 1\. Character Checks and Conversions

    - `ft_isalpha`: Checks whether a character is alphabetic.
    - `ft_isdigit`: Checks whether a character is a digit.
    - `ft_isalnum`: Checks whether a character is alphanumeric.
    - `ft_isascii`: Checks whether a character belongs to the ASCII character set.
    - `ft_isprint`: Checks whether a character is printable.
    - `ft_tolower`: Converts an uppercase letter to lowercase.
    - `ft_toupper`: Converts a lowercase letter to uppercase.

- ## 2\. String Functions

    - `ft_strlen`: Calculates the length of a string.
    - `ft_strlcpy`: Copies a string with a specified buffer size.
    - `ft_strlcat`: Concatenates strings with a specified buffer size.
    - `ft_strchr`: Locates the first occurrence of a character.
    - `ft_strrchr`: Locates the last occurrence of a character.
    - `ft_strncmp`: Compares two strings up to a specified number of characters.
    - `ft_strnstr`: Searches for a substring within a string up to a specified length.
    - `ft_strdup`: Duplicates a string by allocating memory.
    - `ft_substr`: Extracts a substring.
    - `ft_strjoin`: Concatenates two strings into a newly allocated string.
    - `ft_strtrim`: Removes specified characters from the beginning and end of a string.
    - `ft_split`: Splits a string into an array of strings using a delimiter.
    - `ft_strmapi`: Applies a function to each character of a string and returns a new string.
    - `ft_striteri`: Applies a function to each character of a string by reference.

- ## 3\. Memory Functions

    - `ft_memset`: Fills a memory area with a specified byte.
    - `ft_bzero`: Sets a memory area to zero.
    - `ft_memcpy`: Copies bytes between non-overlapping memory areas.
    - `ft_memmove`: Copies bytes safely when memory areas may overlap.
    - `ft_memchr`: Searches for a byte in a memory area.
    - `ft_memcmp`: Compares two memory areas.
    - `ft_calloc`: Allocates memory for an array and initializes it to zero.

- ## 4\. Numeric Conversion

    - `ft_atoi`: Converts a string representation of an integer into an `int`.
    - `ft_itoa`: Converts an integer into a newly allocated string.

    ## 5\. File Descriptor Output

    - `ft_putchar_fd`: Writes a character to a file descriptor.
    - `ft_putstr_fd`: Writes a string to a file descriptor.
    - `ft_putendl_fd`: Writes a string followed by a newline.
    - `ft_putnbr_fd`: Writes an integer to a file descriptor.

- ## 6\. Linked List Functions

    The library includes functions for creating and managing singly linked lists using the `t_list` structure defined in `libft.h`.

    - `ft_lstnew`: Creates a new list node.
    - `ft_lstadd_front`: Adds a node to the beginning of a list.
    - `ft_lstsize`: Counts the number of nodes in a list.
    - `ft_lstlast`: Returns the last node of a list.
    - `ft_lstadd_back`: Adds a node to the end of a list.
    - `ft_lstdelone`: Deletes one node using a specified deletion function.
    - `ft_lstclear`: Deletes a list and its nodes.
    - `ft_lstiter`: Applies a function to the content of each node.
    - `ft_lstmap`: Creates a new list by applying a function to each node's content.

# Instructions

- ## Requirements

    To compile this library, you need:

    - A C compiler, such as `cc`.
    - The `make` build utility.
    - The `ar` archiving utility.
    - A Unix-like environment, such as Linux or macOS.

- ## Compilation

    Clone or download the repository and navigate to its root directory.

    Compile the library by running:

    bash
    ```
    make
    ```
    This compiles the source files into object files (`.o`) and creates the static library `libft.a`.

    The Makefile uses the following compiler flags:

    - `-Wall`: Enables common compiler warnings.
    - `-Wextra`: Enables additional warnings.
    - `-Werror`: Treats warnings as errors.

- ## Makefile Commands

    | Command | Description |
    | --- | --- |
    | `make` | Compiles the library and creates `libft.a`. |
    | `make all` | Builds the library. |
    | `make clean` | Removes the object files. |
    | `make fclean` | Removes the object files and `libft.a`. |
    | `make re` | Performs a full rebuild. |

    The Makefile declares `clean` as `.PHONY` target so that `clean` is treated as a command rather than a file target.

- ## Using the Library

    To use the library in a C project, include `libft.h` in your source file and link the compiled static library when compiling your program.

    Example:

    c

    ```c
    #include "libft.h"
    #include <stdio.h>
    #include <stdlib.h>

    int main(void)
    {
        char *str;

        str = ft_strdup("Hello, libft!");
        if (!str)
            return (1);
        printf("%s\n", str);
        free(str);
        return (0);
    }
    ```

    Compile the example from the repository root:

    bash

    ```
    cc -Wall -Wextra -Werror main.c -I. -L. -lft -o example
    ```

    Run the program:

    bash

    ```
    ./example
    ```

# Resources

The following resources are useful for understanding C, standard library functions, memory management, and static libraries.

- [C reference — cppreference.com](https://en.cppreference.com/w/c)
- [man.cx — online man pages](https://man.cx/)
- [Static library — Wikipedia](https://en.wikipedia.org/wiki/Static_library)
- [GNU Make Manual](https://ftp.gnu.org/old-gnu/Manuals/make-3.80/html_node/make.html)
- [GNU Makefile Documentation — MIT OpenCourseWare](https://ocw.mit.edu/courses/1-124j-foundations-of-software-engineering-fall-2000/pages/lecture-notes/gnu_makefile_documentation/#SEC4)
- [Makefile Tutorial by Example](https://makefiletutorial.com/)
- [ar(1) — Linux man page](https://linux.die.net/man/1/ar)
- [GNU Binutils Documentation](https://sourceware.org/binutils/docs/)
- [Linux man-pages](https://man7.org/linux/man-pages/)
- The 42 curriculum and project subject provided by the school.
- Peer discussions and code reviews.

    ## AI Usage

    AI was used to clarify C programming and Makefile concepts, generate edge-case tests for the library functions, and help write this README.

# Project Goals

Through this project, I aim to:

- Strengthen my understanding of the C programming language.
- Reimplement standard library functions and understand their behavior.
- Improve my handling of pointers, strings, and dynamically allocated memory.
- Learn how to create and manage static libraries.
- Practice writing clean, reusable, and maintainable code.
- Gain experience with Makefiles and compilation workflows.
- Understand the implementation and management of singly linked lists.