#include<stdio.h>

//变量交换

void swap(int a, int b);

int main() 
{	
	int a = 5;
	int b = 6;
	
	swap(a, b);
	printf("a=%d, b=%d\n", a, b);
	
	return 0;
}   //无法变量交换，这些代码

void swap(int a, int b)
{
	int t = a;
	a = b;
	b = t;
}