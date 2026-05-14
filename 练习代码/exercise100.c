#include<stdio.h> 

int main() {
	int num;
	printf("请输入一个大于1的正整数：");
	scanf("%d", &num);
	
	int i;
	int isPrime = 0;
	for (i = 2; i < num; i ++) {		
		if (num % i == 0) {
			isPrime = 1;
			break;
		}
	}
	if (isPrime == 0) {
		printf("%d为素数", num);
	} else {
		printf("%d不是素数",num);
	}
	
	
	return 0;
}