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
