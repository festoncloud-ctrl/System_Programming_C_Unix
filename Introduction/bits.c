#include <stdio.h>

/*
 *
 * Bitwise NOT operator inverts every bit in a variable
 * main - run code
 *
 * Return: Always 0
 *
 * */



int main()
{
	unsigned char a, b;
	a = 17;
	b = 22;

	a = a|b;

	printf("%d\n", a);


	int i = 10;
	int j = 2;
	int k = 5;

	printf("[%d]\n", k | (j << i));
	printf("[%d]\n", k && (j >> i));
	return (0);

}
