#include <print>
#include <cstdio>
#include <iostream>
using namespace std;


double square(double x)
{
	return x * x;
}

int area(int a, int b)
{
	return a * b;
}

void print_square(double x)
{
	cout << "The square of " << x  << "is " << square(x) << "\n";
}


void print_area(int a, int b)
{
	cout << "Area is: " << area(a, b) << "\n";
}

int main()
{
	unsigned char a;
	cout << sizeof(a) << "\n";

	print_square(1.234);
	print_area(78, 67);
}
