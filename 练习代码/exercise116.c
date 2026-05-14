#include<stdio.h>

int main(void) 
{
	int i = 0;
	int p;
	p = (int)&i;    //地址符的右边必须要有一个明确的变量才行
	
	printf("0x%x\n",p);
	printf("%p\n", &i);
	printf("%lu\n", sizeof(int));
	printf("%lu\n", sizeof(&i));   //64位架构
	
	return 0;
}