#include<stdio.h>

void swap();

int main(void)
{
	int a = 5;
	int b = 6;
	
	swap(a,b);
	
	printf("a=%d, b=%d\n", a, b);
	
	return 0;
}

void swap(double a, double b)
{
	int swap;
	int t = a;
	printf("in swap,a=%f,b=%f\n", a, b);
	a = b;
	b = t;

}