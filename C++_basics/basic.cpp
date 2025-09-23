#include <cstdio>
#include <iostream>

void add(auto b, auto c)
{
	printf("[%d]\n", b+c);
}


int main()
{
	double d1{89.21};
	printf("[%f]\n", d1);

	auto b = 78;
	auto c = 'c';


	printf("[%d]\n", b);
	printf("[%c]\n", c);
	printf("[%d]\n", add(89, 43));

	return (0);
}
