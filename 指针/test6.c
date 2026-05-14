#include<stdio.h>

void minmax(int *a, int len, int *max, int *min);   //数组与指针似乎存在一些联系

int main() {
	int a[] = {1,2,3,4,5532,3,455,6};
	int min, max;
	printf("main sizeof(a)=%lu\n", sizeof(a));
	printf("main a=%p\n", a);
	minmax(a, sizeof(a)/sizeof(a[0]), &max, &min);
	printf("a[0]=%d\n", a[0]);
	printf("min=%d, max=%d\n", min, max);
	int *p = &min;
	printf("*p=%d\n", *p);
	printf("p[0]=%d\n", p[0]);
	printf("*a=%d\n", *a);
	return 0;
}
void minmax(int *a, int len, int *max, int *min) {
	int i;
	printf("minmax sizeof(a)=%lu\n",sizeof(a));
	printf("minmax a=%p\n", a);
	a[0] = 10000;
	*min = *max = a[0];
	for (i = 1; i < len; i++) {
		if (a[i] < *min) {
			*min = a[i];
		}
		if (a[i] > *max) {
			*max = a[i];
		}
	}
}
