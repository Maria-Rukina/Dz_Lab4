#include <stdio.h>
#include <locale.h>

void main()
{
	setlocale(LC_ALL, "Rus");
	int A, B, tf;
	puts("Введите первое число:");
	scanf("%d", &A);
	puts("Введите второе число:");
	scanf("%d", &B);
	tf = ((A % 2 == 0 && B %2 != 0) || (B % 2 == 0 && A % 2 != 0));
	printf("Знак показывает налево (Да - 1, нет - 0): %d", tf);
}