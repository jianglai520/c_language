#include<stdio.h>

//int main() {
//	
//	int i;
//	int sum = 0;
//	
//	for (i = 1; i <= 100; i++) {
//		sum += i;
//	}
//	printf("%d到%d的和为%d\n", 1, 100, sum);
//	
//	for (i = 100; i <= 200; i++) {
//		sum += i;
//	}
//	printf("%d到%d的和为%d\n", 100, 200, sum);  //代码复制——代码质量不好的表现
//	
//	return 0;
//}

void sum(int began, int end)
{
	int i;
	int sum = 0;
	for (i = began; i<= end; i++) {
		sum += i;
	}
	printf("%d到%d的和为%d\n", began, end, sum);
}

int main() {
	sum(1,10);
	sum(1, 100);
	sum(1, 1000);
	
	return 0;
} 

// 函数：分而治之

	
