#include<stdio.h>

int main() {
	int a[] = {1,2,3,4,5};
//	int b[] = a;   //这样做是错误的
	int b[5] = {0};
	
	int i;
	for (i = 0; i<(sizeof(a) / sizeof(a[0])); i ++) {
		b[i] = a[i];
	}
	
	int j;
	for (j = 0; j < (sizeof(b) / sizeof(b[0])); j++) {
		printf("%d\t", b[j]);
	}
	
	return 0;
}