#include "printf.h"

/**
* _printf - Displays format to output based on a data type.
* @format: Format string containing the text and the specifiers.
*
* Return: Number of characters printed, or (-1) if format is NULL.
*/
int _printf(const char *format, ...)
{
	va_list ap;
	int iformat = 0;
	int count = 0;
	int (*func)(va_list);

	if (format == NULL)
		return (-1);
	va_start(ap, format);
	while (format[iformat])
	{
		if (format[iformat] != '%')
		{
			_putchar(format[iformat]);
			count++;
		}
		else
		{
			if (format[iformat + 1] == '\0')
			{
				_putchar('%');
				count++;
			}
			func = choose_printf_function(format[iformat + 1]);
			if (func != NULL)
				count += func(ap);
			else
			{
				_putchar('%');
				_putchar(format[iformat + 1]);
				count += 2;
			}
			iformat++;
		}
		iformat++;
	}
	va_end(ap);
	return (count);
}
