#include "printf.h"

/**
* choose_printf_function - chooses the right printing function
* @c: specifier used to determine the correct printing function
*
* Return: pointer to the function corresponding to the specifier c or 0 if fail
*/
int (*choose_printf_function(char c))(va_list)
{
	pf pfunctions[] = {
		{'c', print_char},
		{'s', print_string},
		{'%', print_percent},
		{'d', print_integer},
		{'i', print_integer},
		{0, NULL},
	};
	int index_struct = 0;

	while (pfunctions[index_struct].specifier)
	{
		if (c == pfunctions[index_struct].specifier)
			return (pfunctions[index_struct].pointeur_f);
		index_struct++;
	}
	return (0);
}
