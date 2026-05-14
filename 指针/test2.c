#include<stdio.h>

void f(int *p);

int main(void) {
	int i = 6;
	printf("&i=%p\n", &i);
	f(&i);
	g(i);
	return 0;
}

void f(int *p)
{
	printf("p=%p\n", p);
	printf("*p=%d\n",*p);  
	*p = 26;
}

void g(int k)
{
	printf("k=%d\n", k);    //k=26,在调用了f(int *p)函数后，i值发生了变化
}