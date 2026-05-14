#include<stdio.h>

int main(){
	int n;
	printf("请输入需要阶乘的数字：");
	scanf("%d", &n);
	int factorial = 1;
	
	int i = 1;
	while (i <= n){
		factorial *= i;
		i ++;
	}
	printf("%d! = %d", n, factorial);
	
	return 0;
}