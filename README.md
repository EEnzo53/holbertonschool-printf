## _printf

Holberton School project about retake of function printf of the C standart library.

## Description
_printf is a function that print a given sentence with specifier (%d, %s, %%) in the standard Output (stdout) and return the total of charcater print (without count \0).

## Prototype

```
int _printf(const char *format, ...);

```

- 'format' : charactere string with brut text and/or specifier.
-  Return: Number of character print or -1 if it fail.

## Specifiers

| Specifier | Description | Exemple |
|:----------:|:-----------:|:-------:|
| `%c` | character | `_printf("%c", 'H');` |
| `%s` | Character string | `_printf("%s", "Hello");` |
| `%%` | Character `%` | `_printf("100%%");` |
| `%d` | Integer | `_printf("%d", "974");` |

## Project structure

```
.
|-- printf.h                   # Headers, with all prototypes, includes and structure.
|-- _printf.c                  # Main _printf function.
|-- choose_printf_function.c   # Choose functions to use in the program.
|-- printf_functions.c         # All functions use in this project.
|-- _putchar.c				   # File for print character.
|-- README.md				   # README file.

```

## Compilation

```

gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o _printf

```
## Usage exemples

```
#include <stdio.h>
#include <limits.h>
#include "printf.h"

/**
 * main - Entry point
 *
 * Return: Always 0
 */
int main(void)
{
	int len, len2;
	int num = -4590;
	int num2 = INT_MAX;
	int num3 = INT_MIN;

	len = _printf("Let's try to printf a simple sentence.\n");
	len2 = printf("Let's try to printf a simple sentence.\n");
	_printf("Length:[%d, %i]\n", len, len);
	printf("Length:[%d, %i]\n", len2, len2);
	_printf("Character:[%c]\n", 'H');
	printf("Character:[%c]\n", 'H');
	_printf("String:[%s]\n", "I am a string !");
	printf("String:[%s]\n", "I am a string !");
	_printf("%%\n");
	printf("%%\n");
	_printf("%d\n", num);
	printf("%d\n", num);
	_printf("%d\n", num2);
	printf("%d\n", num2);
	_printf("%d\n", num3);
	printf("%d\n", num3);
	printf("%yn\n");
	_printf("%yn\n");
	return (0);
}

```
Output:


```
Let's try to printf a simple sentence.
Let's try to printf a simple sentence.
Length:[39, 39]
Length:[39, 39]
Character:[H]
Character:[H]
String:[I am a string !]
String:[I am a string !]
%
%
-4590
-4590
2147483647
2147483647
-2147483648
-2147483648
%yn
%yn

```

## How it works ??
1. `_printf` go through the `format` string character by character.
2. Characters are written directly with `_putchar`.
3. When a % is find, the next character is checked for the matching conversion function.
4. Variable arguments are managed with va_list, va_start, va_arg et va_end (<stdarg.h>).
5. A counter take total number of characters printed and returns it.

## edge cases
INT_MAX and INT_MIN are managed by converting the value into an unsigned int

- `format` = `NULL` return `-1`.
- `%` followed by an unknow specifier: the text is printed as is.
- `%` at the end of the string: returns `-1`.
- if `string` = NULL, it return (null)

## Requirements and contraints
- Betty style :(
- No more than 5 functions per file.
- Allowed functions: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`.
- The original `printf` is not allowed

## After compilating
```bash
./_printf
```

## Authors
- Enzo ETHEVE --  EEnzo53
- Lucas LEOGAL -- WiKi-cmd
- Alex GERSANT -- aleKsStrange

---
Printf log

24/11 Début du travail sur le projet -->

Brainstorming sur les premières idées sur printf, en conclusion similitudes remarquées avec la task 'print_all' et la calculatrice.
Mise au brouillon des fonctions d'impression des caractères, pour les string, et le symbole '%'.
25/11 Début d'ébauche sur machine local -->

Ecriture de la fonction '_putchar'.
Ecriture de la fonction de choix de fonction d'impression.
Ecriture de la fonction '_printf'.
Ecriture d'un fichier 'test.c' exécutable pour les tests en local.
Premières compilations, suite à celles-ci correction des erreurs détectées par le compilateur.
Programmes fonctionnel avec les test réalisés, ok pour les strings, les caractères, le symbole '%' et le compte des caractères à imprimer.
Début de brainstorming de la fonction pour les entiers.
26/11 Hygiène du repo -->

Révision de tout ce qui a été fait la veille.
Brainstorming sur la task 1 (implémentation de l'impression des nombres entiers).
Ecriture de la fonction d'impression des entiers (%d).
Premiers tests concluant sur les fonctions
02/12 Répartition des taches -->

Enzo pour les fichiers README.md et flowchart.
Lucas pour les fichiers "choose_printf_function.c" et "printf_functions.c".
Alex pour les fichiers "printf.h"(header) et "printf.c".
Brainstorming sur la façons de faire et le nombre de commits.
Révision du programme complet et petites corrections.
Derniers tests avant de commencer à push sur GitHub.
