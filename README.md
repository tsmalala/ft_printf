*This project has been created as part of the 42 curriculum by tsmalala.*

# ft_printf

## Description

`ft_printf` is a re-implementation of the standard C library function `printf()`. The goal is to reproduce its core behavior using variadic functions — functions that accept a variable number of arguments — without relying on the original implementation. The project produces a static library `libftprintf.a` that can be linked into any C project.

The key requirement is writing well-structured, extensible code that correctly handles a defined set of format specifiers and returns the total number of characters printed, just like the real `printf()`.

**Supported conversions:**

| Specifier | Description |
|-----------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string (`(null)` if the pointer is NULL) |
| `%p` | Prints a pointer address in hexadecimal with `0x` prefix (`(nil)` if NULL) |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed integer in base 10 |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints an unsigned integer in hexadecimal lowercase |
| `%X` | Prints an unsigned integer in hexadecimal uppercase |
| `%%` | Prints a literal percent sign |

---

## Algorithm and Data Structure

The implementation follows a straightforward **single-pass linear scan** of the format string:

1. `ft_printf` iterates through the format string character by character using an index `i`.
2. When it encounters a `%`, it advances to the next character and dispatches to the appropriate handler function based on the specifier.
3. For any other character, it prints it directly using `ft_print_char`.
4. Each handler returns the number of characters it wrote, which is accumulated in `nb_arg`.
5. At the end, `ft_printf` returns the total character count.

**No heap allocation is used** in the main logic. Each number-printing function (`ft_print_int`, `ft_print_unsigned`, `ft_print_hex`, `ft_print_hex_long`) uses **recursion** to decompose numbers digit by digit — dividing by the base until a single digit remains, then writing digits back in the correct order as the call stack unwinds.

This recursive digit-extraction approach was chosen for its simplicity and because it avoids the need for a local buffer or dynamic allocation: each `write` call outputs exactly one character, keeping the logic minimal and norm-compliant.

The `%p` specifier uses a dedicated `ft_print_hex_long` (static, internal to `ft_print_ptr.c`) that works on `unsigned long` instead of `unsigned int`, ensuring correct pointer width on 64-bit systems.

**No dynamic data structures** (lists, trees, etc.) are needed — the dispatch logic is a flat series of `if` statements, which is explicit, easy to audit, and trivially extensible for new specifiers.

---

## File Structure

```
.
├── Makefile
├── ft_printf.h
├── ft_printf.c          # Main entry point, format string parser
├── ft_print_char.c      # %c handler
├── ft_print_str.c       # %s handler
├── ft_print_int.c       # %d and %i handler
├── ft_print_unsigned.c  # %u handler
├── ft_print_hex.c       # %x and %X handler
├── ft_print_ptr.c       # %p handler
└── utils.c              # ft_strlen helper
```

---

## Instructions

### Compilation

Clone the repository and build the static library:

```bash
make
```

This produces `libftprintf.a` at the root of the repository, compiled with `-Wall -Wextra -Werror`.

Other available Makefile rules:

```bash
make clean    # Remove object files
make fclean   # Remove object files and the library
make re       # Full rebuild (fclean + all)
```

### Linking in your project

To use `ft_printf` in another C file, include the header and link against the library:

```bash
cc -Wall -Wextra -Werror your_file.c -L. -lftprintf -o your_program
```

### Usage example

```c
#include "ft_printf.h"

int main(void)
{
    int n = 42;
    ft_printf("Hello, %s! The answer is %d (0x%x).\n", "world", n, n);
    return (0);
}
```

Output:
```
Hello, world! The answer is 42 (0x2a).
```

---

## Resources

- [C standard library — printf(3) man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [Variadic functions in C](https://x0r.fr/blog/31)
- Peer Learning : Through peer learning, I have been able to effectively identify and correct errors I encountered.

### AI usage

AI was used for: 
- Assistance with the generation of README file — specifically for structuring the document according to the subject requirements.
- Theoretical explanations and debugging guidance.