#include<stdio.h>

int main() {
	int a = 5;
	int *p = &a;
	printf("%p\n",*p);
	
	*p = 100;
	printf("%p\n", a);
	
	return 0;
}