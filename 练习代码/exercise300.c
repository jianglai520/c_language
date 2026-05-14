#include<stdio.h>
//求平方与倒数序列的部分和

int main() {
	int m, n;
	
	scanf("%d %d", &m, &n);
    double i;
	double sum = 0;
	for (i = m; i <= n; i ++) {
		sum += (i * i + 1 / i);
	}
	
	printf("sum=%.6f", sum);
	
	return 0;
}