#include<stdio.h>

int main(){
	int count = 0;
	int num = 0;
	int total = 0;
	
	do{
		printf("请输入num的值：");
		scanf("%d", &num);
		if (num == -1){
			break;
		}
		count += 1;
		total += num;
	} while (num != -1);
	
	printf("%d %d\n", count, total);
	printf("平均数为：%f", 1.0 * total / count);
	
	return 0;
}