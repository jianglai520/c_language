#include<stdio.h>

int main(){
	int num;
	
	printf("请输入一个大于1的正整数：");
	scanf("%d", &num);
	
	int i;
	int isPrime = 1;  // num是素数
	for (i = 2; i<num; i++){
		if (num % i == 0)
			isPrime = 0;
			break;
		}
	if (isPrime == 1) {   //isPrime == 1 可以换做 i == num
		printf("是素数\n");
	} else {
		printf("不是素数\n");
	}
	return 0;
	
}