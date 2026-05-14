#include<stdio.h>

int main() {
	
	int a[] = {1, 2, 3, 4, 5, 6, 7, 10};   //数组的集成初始化
	int i;
	for (i = 0; i < 8; i ++) {
		printf("%d\n", a[i]);
	}
	printf("\n");	
	printf("%lu\n", sizeof(a) / sizeof(a[0]));  //数组的大小
	printf("\n");
	
	int b[10] = {1};   //b[0]=2,其他都为0
	int j;
	for (j = 0; j < 10; j ++) {
		printf("%d\n", b[j]);
	}
	printf("\n");
	
	
	int c[10] = {
		[0] = 1, [2] = 4, 6, 7
	};   	//写出非零值，其他全为零
	int k;
	for (k = 0; k < 10; k++) {
		printf("%d\n", c[k]);
	}
	
	
	return 0;
}
