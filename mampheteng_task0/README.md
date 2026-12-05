# _printf

## Description

This project is a custom implementation of the C standard library function `printf()`.

The `_printf()` function produces output according to a format string and returns the number of characters printed.

## Supported Conversion Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%%` | Prints a percent sign |

## Compilation

Compile the project using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage

Include the header file:

```c
#include "main.h"
```

Example:

```c
_printf("Hello, %s!\n", "World");
_printf("Character: %c\n", 'A');
_printf("Progress: 100%%\n");
```

## Return Value

Returns the number of characters printed, excluding the null byte.

Returns `-1` if the format is NULL, a trailing `%` is encountered, or output fails.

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

