#include<stdio.h>
//利用指针交换两数

void swap(int *pa, int *pb);

int main(void) {
	int a = 5;
	int b = 6;
	swap(&a, &b);
	printf("a=%d, b=%d\n", a, b);
	
	return 0;
}

void swap(int *pa, int *pb) {
	int t = *pa;
	*pa = *pb;
	*pb = t;
}


//int main() {
//	int a = 4;
//	int *p;
//	p = &a;
//	printf("%p\n", p);
//	return 0;
//}