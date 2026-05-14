#include<stdio.h>
//int类型最大数以及最大位数

int main() {
	int a=0, b=0;
	while (++a>0);
	printf("int数据类型最大数%d\n", a-1);
	b++;	
	while ((a=a/10) != 0) {
		b++;		
	}
	printf("int数据类型最大的数的数位是：%d", b);
	return 0;
	
}