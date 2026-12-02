#ifndef PRINTF_H
#define PRINTF_H

#include <stdarg.h>
#include <stddef.h>
#include <unistd.h>
#include <stdlib.h>

/**
* struct print_function - Associates a specifier with its function.
* @specifier: Conversion specifier.
* @pointeur_f: Pointer to the processing function.
*/
typedef struct print_function
{
	char specifier;
	int (*pointeur_f)(va_list);
} pf;

int print_char(va_list ap);
int _printf(const char *format, ...);
int (*choose_printf_function(char c))(va_list);
int _putchar(char c);
int print_string(va_list ap);
int print_percent(va_list ap __attribute__((unused)));
int print_integer(va_list ap);

#endif
