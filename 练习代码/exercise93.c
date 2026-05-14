#include<stdio.h>

int main() {
	int x;
	double sum = 0;
	int cnt = 0;
	int number[100];  //此程序是危险的，因为输入的数据可能超过10个
	scanf("%d", &x);
	
	while (x != -1) {
		number[cnt] = x;
		sum += x;
		cnt ++;
		scanf("%d", &x);
	}
	if (cnt > 0) {
		int i;
		double average = sum / cnt;
		printf("%f", average);
		
		for (i = 0; i < cnt; i++) {
			if (number[i] > average) {
				printf("%d\n", number[i]);
			}
		}
	}
	
	return 0;
}


//计算平均数并输出，并且输出大于平均数的数值