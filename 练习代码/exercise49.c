#include<stdio.h>

int main() {
	int n;
	int i;
	double sum;
	int sign = 1;
	
	scanf("%d", &n);
	for (i = 1; i <= n; i++) {
		sum += sign * (1.0 / i);
		sign = -sign;
	}
	printf("f(%d) = %.2f", n, sum);
	
	return 0;
}