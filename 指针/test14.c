#include<stdio.h>
#include<stdlib.h>
//动态内存分配

int main(void) {
	int number;
	int *a;
	int i;
	printf("输入数量:");
	scanf("%d", &number);
//	int a[number];
	a = (int*)malloc(number * sizeof(int));
	for (i = 0; i < number; i++) {
		scanf("%d", &a[i]);
	}
	for (i = number; i>0; i--) {
		printf("%d\n", a[i]);
	}
	free(a);	
	return 0;
}