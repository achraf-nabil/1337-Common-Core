*This project has been created as part of the 42 curriculum by anabil.*

<h1 align=center> ft_printf </h1>

A reimplementation of the C standard library `printf()` function, built as part
of the 42 curriculum. This project introduces **variadic functions** in C and
requires a well-structured, extensible dispatcher design.

---

# Description

The goal of `ft_printf` is to recode `printf()` from `libc` into a static
library named `libftprintf.a`. Unlike the original `printf`, this implementation
does **not** perform buffer management — output is written directly to
`stdout` via `write(2)`.

The function mimics the behavior of the original `printf()` for the following
conversion specifiers:

| Specifier | Description |
|-----------|-------------|
| `%c`      | Prints a single character. |
| `%s`      | Prints a string (NULL prints `(null)`). |
| `%p`      | Prints a `void *` pointer in hexadecimal, prefixed with `0x` (NULL prints `(nil)`). |
| `%d`      | Prints a signed decimal (base 10) integer. |
| `%i`      | Prints a signed integer in base 10. |
| `%u`      | Prints an unsigned decimal (base 10) number. |
| `%x`      | Prints a number in lowercase hexadecimal (base 16). |
| `%X`      | Prints a number in uppercase hexadecimal (base 16). |
| `%%`      | Prints a literal percent sign. |

`ft_printf` returns the total number of characters written, matching the
behavior of the original `printf`.

> **Note:** The bonus part (flags `-0.# +`, field width, precision) is **not**
> implemented. This repository covers the mandatory part only.

---

# Instructions

- ## Compilation

  The project is compiled with `cc` using the flags required by the 42 Norm:

      make

  This produces the static library `libftprintf.a` at the root of the repository.

- ## Makefile rules

  | Rule     | Description |
  |----------|-------------|
  | `all`    | Compiles the sources and builds `libftprintf.a`. |
  | `clean`  | Removes object files (`*.o`). |
  | `fclean` | Runs `clean`, then removes `libftprintf.a`. |
  | `re`     | Runs `fclean` then `all`. |

- ## Usage

  Include the header and link the library when compiling your program:
    ```c
      #include "ft_printf.h"

      int main(void)
      {
          int ret;

          ret = ft_printf("Hello, %s! You are %d years old.\n", "anabil", 42);
          ft_printf("Characters written: %d\n", ret);
          ft_printf("Hex: %x | Upper hex: %X | Unsigned: %u\n", 255, 255, 3000000000u);
          ft_printf("Pointer: %p | Char: %c | Percent: %%\n", &ret, 'A');
          return (0);
      }
      

  Compile with:

      cc -Wall -Wextra -Werror main.c libftprintf.a -o test
      ./test

  Example output:

      Hello, anabil! You in 1337 school.
      Characters written: 34
      Hex: ff | Upper hex: FF | Unsigned: 3000000000
      Pointer: 0x7ffd... | Char: A | Percent: %

  ---

# Technical Choices: Algorithm & Data Structure

- ## Overall Architecture

`ft_printf` is split into two layers:

  1. **A variadic parser** (`ft_printf`) that walks the format string character
    by character, detects `%` conversions, and hands control to a dispatcher.
  2. **A dispatcher** (`ft_parse`) that reads the correct argument type from the
    `va_list` and calls the corresponding output helper.

  This separation keeps the main loop simple and makes the code **extensible**:
  adding a new conversion only requires a new `else if` branch in `ft_parse`
  and a corresponding helper function — the parsing loop itself never changes.

- ## Variadic functions

  The project relies on the `<stdarg.h>` macros:

  - `va_start(args, format)` — initializes the `va_list` after the last fixed
    parameter (`format`).
  - `va_arg(args, type)` — retrieves the next argument, **cast to the expected
    type**. The type passed to `va_arg` must match the actual argument type
    promoted according to the C default argument promotions (e.g. `char` is
    promoted to `int`, `float` to `double`).
  - `va_end(args)` — cleans up the `va_list` before returning.

  A crucial design point: the dispatcher must know the **exact type** to ask
  `va_arg` for. That is why `ft_parse` maps each specifier to a single well-known
  type (`int`, `char *`, `void *`, `unsigned int`), then passes the retrieved
  value to a type-specific helper.

- ## Recursive conversion helpers

  The numeric helpers (`ft_putnbr`, `ft_putunsigned`, `ft_puthex`) are
  implemented **recursively**, following the classic divide-by-base pattern:
    ```c
      if (nb >= base)
          count += ft_putrecursive(nb / base);
      count += ft_putchar(digit[nb % base]);
    ```
  This naturally prints digits in the correct order (most significant first)
  without needing an intermediate buffer. Base-16 output selects the digit table
  (`0123456789abcdef` vs `0123456789ABCDEF`) based on the specifier flag
  (`'x'` or `'X'`).

- ## Edge cases handled

  | Case | Behavior |
  |------|----------|
  | `NULL` string (`%s`) | Prints `(null)` via a recursive call to `ft_putstr`. |
  | `NULL` pointer (`%p`) | Prints `(nil)` and does not attempt to dereference. |
  | `INT_MIN` (`%d`) | Special-cased and printed as the literal string `-2147483648`, because `-INT_MIN` overflows `int`. |
  | Zero values | Handled explicitly so no empty output is produced. |
  | Trailing `%` with no specifier | The parser checks `*(format + 1)` before consuming; a lone `%` at end of string is printed literally by falling through to the else branch. |

- ## Return value

  Every helper returns the number of bytes it wrote (obtained from `write` or by
  accumulating recursive calls). `ft_printf` sums these counts and returns the
  total, mirroring the contract of the original `printf`.

- ## Why not a buffer?

  The subject explicitly forbids implementing `printf`'s internal buffer
  management. Writing directly through `write(1, ...)` keeps the behavior
  correct (output ordering and the exact return count) while remaining faithful
  to the specification.

- ## File structure

      .
      ├── ft_printf.h        # prototypes and includes
      ├── ft_printf.c        # main loop + ft_parse dispatcher
      ├── ft_putchar.c       # %c and %% and %% building block
      ├── ft_putstr.c        # %s (NULL-safe)
      ├── ft_putnbr.c        # %d / %i (INT_MIN-safe)
      ├── ft_putunsigned.c   # %u
      ├── ft_puthex.c        # %x / %X (also used by %p)
      ├── ft_putpointer.c    # %p (NULL-safe)
      └── Makefile

  ---

# Resources

- ## Documentation & references

  - `man 3 printf` — specification of the original function.
  - `man 3 stdarg` — variadic argument macros.
  - `man 2 write` — low-level output used by the helpers.
  - [C reference — `<stdarg.h>`](https://en.cppreference.com/w/c/variadic) —
    overview of `va_list`, `va_start`, `va_arg`, `va_end`.
  - [42 Norm](https://github.com/42School/norminette) — coding style enforced
    by the curriculum.
  - [printf format string reference](https://en.wikipedia.org/wiki/Printf_format_string)
    — conversion specifier behavior.

- ## AI usage disclosure

  In accordance with the 42 AI instructions, AI was used **only** in the
  following capacities:

  - **README drafting** — structuring and wording this document.
  - **Explanation of variadic functions** — clarifying the roles of
    `va_list`, `va_start`, `va_arg`, and `va_end`, and how the type passed to
    `va_arg` must match the promoted argument type.
  - **Edge-case review** — discussing `INT_MIN` overflow and `NULL` handling.
