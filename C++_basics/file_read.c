#include <stdio.h>

int main()
{
	FILE *fpt;
	char text[80];
	int x;
	fpt =fopen("opens_tream.c", "r");
	fscanf(fpt, "%s", text);
	fscanf(fpt, "%d", &x);
	fclose(fpt);
	return (0);
}
