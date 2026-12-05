#include "main.h"

/**
 * handle_specifier - selects the right print function
 * @spec: format specifier character
 * @args: va_list of arguments
 *
 * Return: number of characters printed, or -1 on error
 */
int handle_specifier(char spec, va_list args)
{
	int r1, r2;

	if (spec == 'c')
		return (print_char(args));
	if (spec == 's')
		return (print_string(args));
	if (spec == '%')
		return (_putchar('%'));
	if (spec == 'd' || spec == 'i')
		return (print_int(args));

	r1 = _putchar('%');
	if (r1 == -1)
		return (-1);
	r2 = _putchar(spec);
	if (r2 == -1)
		return (-1);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: character string with directives
 *
 * Return: number of characters printed, or -1 on error
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0, count = 0, ret;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			ret = handle_specifier(format[i], args);
		}
		else
		{
			ret = _putchar(format[i]);
		}
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
		i++;
	}
	va_end(args);
	return (count);
}
