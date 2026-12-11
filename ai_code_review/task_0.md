# Task 0: Codebase Confirmation and Global Understanding

## 1. Codebase Confirmation

For this project, I chose to use the `printf` implementation that my teammate and I developed together.

Repository: `cyrilmok2-cell/holbertonschool-printf`

I reviewed the source files, header file, test file and README without making any changes to the original code.

## 2. Project Structure

The project contains the following files:

- `_printf.c`: This is where the main `_printf()` function is implemented. It reads the format string and decides what to do when it encounters a conversion specifier.
- `print_functions.c`: Contains the functions that print characters, strings and integers.
- `_putchar.c`: Prints one character at a time using the `write()` function.
- `main.h`: Contains the function declarations and the required header files.
- `test_main.c`: Contains tests that compare our `_printf()` implementation with the standard `printf()` function.
- `README.md`: Explains what the project does, how to compile it and which conversion specifiers it supports.

## 3. How the Project Works

The `_printf()` function reads the format string one character at a time.

When it finds a normal character, it prints it using `_putchar()`. When it finds `%`, it checks the next character and sends it to `handle_specifier()`.

The `handle_specifier()` function decides which printing function should be called.

For example:
- `%c` calls `print_char()`.
- `%s` calls `print_string()`.
- `%d` and `%i` call `print_int()`.
- `%%` prints a percentage sign.

The printing functions handle the arguments and use `_putchar()` to display the output.

The `_printf()` function also counts the characters printed and returns the total when it finishes.

## 4. Supported Conversion Specifiers

Our implementation supports five conversion specifiers:

| Specifier | Function |
|---|---|
| `%c` | Prints a character. |
| `%s` | Prints a string. |
| `%%` | Prints a percentage sign. |
| `%d` | Prints a decimal integer. |
| `%i` | Prints an integer. |

If an unsupported specifier is encountered, the implementation prints the percentage sign followed by that character.

## 5. Handling Variable Arguments

The project uses `va_list` to work with functions that accept a variable number of arguments.

We use:
- `va_start()` to begin accessing the additional arguments.
- `va_arg()` to retrieve each argument.
- `va_end()` to finish accessing the arguments.

For example, when `%s` is encountered, the program retrieves a string pointer. When `%d` is encountered, it retrieves an integer.

## 6. Output Handling

The `_putchar()` function is responsible for writing characters to the terminal.

It uses the `write()` system call:

`write(1, &c, 1)`

This writes one byte to standard output.

The other printing functions depend on `_putchar()` to display their output. They also check for errors and return the number of characters printed.

## 7. Testing

I inspected the `test_main.c` file to understand how the implementation is tested.

The tests compare our custom `_printf()` with the standard `printf()` function.

They cover ordinary text, characters, strings, NULL strings, percentage signs, integers, unsupported specifiers, the minimum integer value, NULL format strings and trailing percentage signs.

The program displays the return values from both functions so that their character counts can be compared.

## 8. Project Limitations

Our implementation supports only `%c`, `%s`, `%%`, `%d` and `%i`.

It does not support advanced formatting options such as:
- Field width.
- Precision.
- Flags.
- Length modifiers.

The project follows the GNU89 standard and uses the required compiler flags specified in the README.

## 9. Conclusion

After going through the project files, I now have a better understanding of how our `_printf()` implementation works.

I understand how the main function processes the format string, how the conversion functions handle different arguments and how `_putchar()` is used to display the output.

This review has helped me identify the main parts of the implementation and the areas that need closer examination in the next stages of the project.
