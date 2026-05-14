#include<stdio.h>

int main() {
	int n;
	int i = 1;
	double sum;
	
	scanf("%d", &n);
	
	while (i < n) {
		sum += 1.0 / i;
		i ++;
	}
	printf("f(%d) = %.2f", n, sum);
	
	return 0;
}