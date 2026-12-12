*This project has been created as part of the 42 curriculum by alel-mou.*

# ft_printf

## Description

`ft_printf` is a C static library that implements the mandatory conversions of `printf`. The goal is to read a variable number of arguments, format each value according to the format string, and write the result to standard output.

| Conversion | Output |
| --- | --- |
| `%c` | One character, including a null byte |
| `%s` | A string up to its terminating null byte |
| `%p` | A pointer address in lowercase hexadecimal with a `0x` prefix, or `(nil)` for a null pointer |
| `%d`, `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x`, `%X` | An unsigned hexadecimal integer with lowercase or uppercase digits |
| `%%` | A literal percent sign |

The return value is the number of bytes written. A failed write or a byte count greater than `INT_MAX` returns `-1`.

## Instructions

Run `make` in the project directory to build `libftprintf.a`. The build uses `cc`, `make`, and `ar`. To use the library in a program, include `ft_printf.h` and link the archive when compiling.

For example, save this as `example.c` in the project directory.

```c
#include "ft_printf.h"

int main(void)
{
    int bytes = ft_printf("%d in hex is %x\n", 42, 42u);
    return (bytes != 16);
}
```

```sh
cc -Wall -Wextra -Werror example.c libftprintf.a -o example
./example
```

The program prints `42 in hex is 2a` followed by a newline. It exits successfully when the return value is 16, including the newline.

Use `make clean` to remove the object files, `make fclean` to also remove the archive, and `make re` for a clean rebuild.

## Algorithm and data structure

`ft_process` scans the format string from left to right. It writes each ordinary character immediately. When it reaches `%`, it reads the next character to decide how to handle the conversion. A `%%` writes one percent sign and consumes no argument.

For the eight conversions that consume an argument, `ft_apply` searches a fixed array of `t_handler` structures. Each entry pairs a conversion character with a function pointer. The selected function uses `va_arg` to read the next argument with the type that conversion expects. The table takes at most eight comparisons per conversion and lets `%d` and `%i` share one handler.

The numeric handlers find the highest power of 10 or 16 needed for the value. They then divide by successively smaller powers to print the digits from left to right. For example, dividing decimal 42 by 16 gives a quotient of 2 and a remainder of 10. The lowercase hexadecimal digit for 10 is `a`, so `%x` prints `2a`. This takes constant extra space and avoids allocating a temporary string. Pointer output reuses the lowercase hexadecimal routine after writing `0x`.

Each handler returns its byte count to the parser. The parser accumulates the total in a `long`, and `ft_printf` checks it against `INT_MAX` before returning it as an `int`. Writing one byte at a time also lets a handler report a failed write immediately, at the cost of one system call per byte.

## Resources

I used GeeksforGeeks and the CodeVault YouTube channel as learning resources.

I used AI to learn how variadic functions work, how arguments can be passed in CPU registers, and how `printf` uses the format string to interpret them. AI also helped me test byte counts, write failures, and the `INT_MAX` boundary, and draft this README.
