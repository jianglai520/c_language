#include<stdio.h>
//特定范围内素数求和

int main() {
	int m, n;
	printf("请给两个位于1到500的正整数，且第一个小于第二个：");
	scanf("%d %d", &m, &n);
	if (m == 1) {
		m = 2;
	}
	int cnt = 0;
	int sum = 0;	
	int i;
	
	for (i = m; i<=n; i++) {
		int isPrime = 1;
		int k;
		for (k = 2; k < i - 1; k ++) {
			if (i % k == 0) {
				isPrime = 0;
				break;
			}
		}
		//判断i是否为素数
		if (isPrime == 1) {
		cnt++;
		sum+=i;
		}
	}
	printf("%d %d\n", cnt, sum);
	
	return 0;
}