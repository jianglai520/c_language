#include<stdio.h>

int main() {
	int a[] = {16, 47, 89, 42, 38};
	printf("%p\n", &a);
	printf("%p\n", &a[0]);
	
	return 0;
}