#include<stdio.h>

void sum(int began, int end);      //函数的原型声明

int main() {
	sum(1,10);
	sum(1, 100);
	sum(1, 1000);
	
	return 0;
} 

void sum(int began, int end)       //函数的定义
{ 
	int i;
	int sum = 0;
	for (i = began; i<= end; i++) {
		sum += i;
	}
	printf("%d到%d的和为%d\n", began, end, sum);
}

