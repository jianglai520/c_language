#include<stdio.h>

int main() {
	int i;
	i = 10;
	int *const q = &i;
	printf("%p\n", q);
	*q = 26;
	printf("%p\n", q);
//	q++;   error
	
	return 0;
	
}