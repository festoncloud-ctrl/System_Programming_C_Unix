#include <stdio.h>
#include <string.h>

int main()
{
	FILE *fpt;
	char text[80];
	sprintf(text, "import uuid\n ", "dir(uuid)");
	fpt=fopen("main.py", "w");
	fwrite(text, 1, strlen(text), fpt);
	fclose(fpt);
	return (0);
}
