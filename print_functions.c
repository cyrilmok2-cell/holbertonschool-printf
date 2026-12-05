#include "main.h"

/**
 * print_char - prints a character
 * @args: va_list containing the character
 *
 * Return: number of characters printed (1), or -1 on error
 */
int print_char(va_list args)
{
	char c = va_arg(args, int);

	return (_putchar(c));
}

/**
 * print_string - prints a string
 * @args: va_list containing the string
 *
 * Return: number of characters printed, or -1 on error
 */
int print_string(va_list args)
{
	char *str = va_arg(args, char *);
	int i = 0;

	if (str == NULL)
		str = "(null)";

	while (str[i] != '\0')
	{
		if (_putchar(str[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}

/**
 * print_number - recursively prints an unsigned integer
 * @n: unsigned integer to print
 *
 * Return: number of digits printed, or -1 on error
 */
int print_number(unsigned int n)
{
	int count = 0;
	int ret;

	if (n / 10)
	{
		ret = print_number(n / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}

	ret = _putchar((n % 10) + '0');
	if (ret == -1)
		return (-1);
	return (count + ret);
}

/**
 * print_int - prints a signed integer (%d and %i)
 * @args: va_list containing the integer
 *
 * Return: number of characters printed, or -1 on error
 */
int print_int(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	int count = 0;
	int ret;

	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		num = -(unsigned int)n;
	}
	else
	{
		num = (unsigned int)n;
	}

	ret = print_number(num);
	if (ret == -1)
		return (-1);
	return (count + ret);
}
