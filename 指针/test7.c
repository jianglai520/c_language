#include<stdio.h>

int main() {
	int i = 5;
	int *const q = &i;   //表示一旦得到了某个变量的地址，不能再指向其他变量--q是const
	printf("%p\n", q);
	printf("%d\n", *q);
	/* printf("%p\n", q++);   会报错，由于加了const */
	int j = 1;
	int *p = &j;
	printf("%p\n", p++);    //不会报错
	
	return 0;
	
}