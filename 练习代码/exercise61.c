#include<stdio.h>
//sizeof
int main() {
	int a;
	a = 65;
	
	printf("sizeof(int) = %ld\n", sizeof(int));
	printf("sizeof(double) = %ld\n", sizeof(double));
	printf("sizeof(a) = %ld\n", sizeof(a++));
	printf("sizeof(a + 1.0) = %ld\n", sizeof(a+1.0));
	printf("%d\n", a);
	
	return 0;
}