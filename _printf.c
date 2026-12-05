#include "main.h"

/**
 * print_char - prints a single character
 * @c: character to print
 *
 * Return: 1 on success, -1 on failure
 */
int print_char(char c)
{
	if (write(1, &c, 1) == -1)
		return (-1);
	return (1);
}

/**
 * print_string - prints a string
 * @str: string to print
 *
 * Return: number of characters printed, or -1 on failure
 */
int print_string(char *str)
{
	int i;
	int count = 0;

	if (str == NULL)
		str = "(null)";

	for (i = 0; str[i] != '\0'; i++)
	{
		if (print_char(str[i]) == -1)
			return (-1);
		count++;
	}
	return (count);
}

/**
 * handle_specifier - handles format conversion specifiers
 * @spec: conversion specifier
 * @args: pointer to argument list
 *
 * Return: number of characters printed, or -1 on failure
 */
int handle_specifier(char spec, va_list *args)
{
	char c;
	char *str;
	int count;

	if (spec == 'c')
	{
		c = (char)va_arg(*args, int);
		return (print_char(c));
	}
	if (spec == 's')
	{
		str = va_arg(*args, char *);
		return (print_string(str));
	}
	if (spec == '%')
		return (print_char('%'));

	count = print_char('%');
	if (count == -1)
		return (-1);
	if (print_char(spec) == -1)
		return (-1);
	return (2);
}

/**
 * _printf - produces output according to a format
 * @format: character string containing the format
 *
 * Return: number of characters printed, or -1 on failure
 */
int _printf(const char *format, ...)
{
	va_list args;
	int count = 0;
	int i;
	int printed;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
			{
				va_end(args);
				return (-1);
			}
			printed = handle_specifier(format[i], &args);
		}
		else
			printed = print_char(format[i]);

		if (printed == -1)
		{
			va_end(args);
			return (-1);
		}
		count += printed;
	}

	va_end(args);
	return (count);
}
