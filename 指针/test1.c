#include<stdio.h>
//指针就是保存地址的变量

int main() {
	int i = 4;
	int *p;
	p = &i;
	printf("%p\n", &p);
	printf("%p\n", p);
	printf("%p\n", p++);
	return 0;
}