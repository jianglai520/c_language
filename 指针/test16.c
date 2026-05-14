#include<stdio.h>
//数组与指针

void minmax(int *a, int len, int *min, int *max);

int main(void) {
	int a[] = {1,2,3,4,5,6,6};
	int min,max;
	printf("main sizeof(a) = %lu\n", sizeof(a));
	printf("main a=%p\n", a);
	minmax(a, sizeof(a) /  sizeof(a[0]), &min, &max);
	printf("a[0] = %d\n", a[0]);
	printf("max = %d, min = %d\n", max, min);
	
	int *p = &min;
	printf("*p = %d\n", *p);
	printf("p[0] = %d\n", p[0]);
	printf("*a = %d\n", *a);
	return 0;
}
void minmax(int *a, int len, int *min, int *max) {
	printf("minmax sizeof(a) = %lu\n", sizeof(a));
	printf("minmax a=%p\n", a);
	a[0] = 1000;
	*min = *max = a[0];
	for (int i = 0; i < len; i++) {
		if (a[i] < *min) {
			*min = a[i];
		}
		if (a[i] > *max) {
			*max = a[i];
		}
	}
}


/*
int main() {
	int a;
	a = 1;
	printf("a = %d\n", a);
//	printf("a = %p\n", a);   错误写法
//	printf("a = %d\n", &a);    错误写法
	printf("a = %p\n", &a);   
	
	
	return 0;
}

*/