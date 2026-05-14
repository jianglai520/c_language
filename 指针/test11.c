#include<stdio.h>

int main() {
	int i = 20;
	const int *p = &i;
	printf("%p\n", p);
	
	return 0;
}