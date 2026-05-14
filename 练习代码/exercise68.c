#include<stdio.h>

int main() {
	double ff = 1234.56789;
	printf("%e, %f, %E\n",ff, ff, ff);  //e or E 科学计数法
	
	double num = 1E-10;
	printf("%.16f, %E", num);
	
	return 0;
}