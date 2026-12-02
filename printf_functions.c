#include "main.h"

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
		string = "(null)";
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

/**
* print_integer - prints an integer
* @ap: argument's list
* Return: number of characters printed or 0 if malloc failed
*/
int print_integer(va_list ap)
{
	int value = va_arg(ap, int), len_num = 1, iarray = 1, count;
	unsigned int number, nb_bis;
	int *array;

	if (value < 0)
		number = -(unsigned int)value;
	else
		number = value;
	nb_bis = number;
	while (nb_bis / 10)
	{
		len_num++;
		nb_bis /= 10;
	}
	array = malloc(sizeof(int) * len_num);
	if (array == NULL)
		return (0);
	while (number / 10)
	{
		array[len_num - iarray] = number % 10;
		number /= 10;
		iarray++;
	}
	array[0] = number;
	count = len_num;
	if (value < 0)
	{
		_putchar('-');
		count++;
	}
	iarray = 0;
	while (iarray < len_num)
	{
		_putchar(array[iarray] + '0');
		iarray++;
	}
	free(array);
	array = NULL;
	return (count);
}
