# Custom `_printf` Implementation

## Description

This project is a custom implementation of the C standard library function `printf()`.

The `_printf()` function produces output according to a format string and returns the number of characters printed.

## Supported Conversion Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%%` | Prints a percent sign |
| `%d` | Prints a decimal integer |
| `%i` | Prints an integer |

## Compilation

Compile using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage

Include the header:

```c
#include "main.h"
```

Example:

```c
_printf("Hello, %s!\n", "World");
_printf("Character: %c\n", 'A');
_printf("Progress: 100%%\n");
_printf("Number: %d\n", 42);
_printf("Integer: %i\n", -10);
```

## Return Value

Returns the number of characters printed, excluding the terminating null byte.

Returns `-1` if the format string is NULL or a trailing `%` is encountered.

## Authorized Functions

- `write`
- `va_start`
- `va_end`
- `va_arg`
- `va_copy`
- `malloc`
- `free`

## Authors

- Mampheteng Koote
- cyrilmok2-cell
