#include<stdio.h>

//输入一个非负整数，正序输出它的每一位数字， 输入：12345， 输出：1 2 3 4 5
int main() {
	int num;
	int i;
	
	scanf("%d",&num);
	int t = 0;
	do {
		int d = num % 10;
		t = t * 10 + d;
		num /= 10;
	} while (num > 0);
	printf("t=%d\n", t);
	num = t;  //两次逆序有个缺点，就是个位数字不能为0
	do {
		int d = num % 10;
		printf("%d", d);
		if (num >= 10) {
			printf(" ");
		}
		num /= 10;
	} while (num>0);
	printf("\n");
	return 0;
}