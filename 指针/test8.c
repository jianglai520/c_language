#include<stdio.h>
//指针运算，给指针加、减一个整数(+, +=, -, -=)

int main(void) 
{
	char ac[] = {1,2,3,4,54,667,3};
	char *p = ac;
	char *p1 = &ac[5];
	printf("p1-p=%d\n", p1-p);
	printf("p = %p\n", p);
	printf("p+1 = %p\n", p+1);
	printf("*(p+1) = %d\n", *(p+1));
	
	int ai[] = {1,2,3,4,54,667,3};
	int *q = ai;
	int *q1 = ai[6];
	printf("q1-q=%d\n", q1-q);
	printf("q = %p\n", q);
	printf("q+1 = %p\n", q+1);
	printf("*(q+1) = %d\n", *(q+1));
		
	return 0;
	
}