#include "printf.h"

/**
* print_char - Prints a character.
* @ap: Arguments list.
*
* Return: Always 1 because prints one character.
*/
int print_char(va_list ap)
{
	_putchar(va_arg(ap, int));
	return (1);
}

/**
* print_string - Prints a string.
* @ap: Arguments list.
*
* Return: Number of characters printed.
*/
int print_string(va_list ap)
{
	char *string = va_arg(ap, char *);
	int length = 0;

	if (string == NULL)
		return (length);
	while (*string)
	{
		length++;
		_putchar(*string);
		string++;
	}
	return (length);
}

/**
* print_percent - Prints a percent character.
* @ap: Arguments list.
* Return: Always 1 because prints one character.
*/
int print_percent(__attribute__((unused))va_list ap)
{
	_putchar('%');
	return (1);
}
