#include<stdio.h>
/*10进制转化为10进制，不带A-F*/
int main()
{
	int num;
	
	printf("请输入一个范围在0到153的整数（包括0和153）：");
	scanf("%d", &num);
	
	printf("%x", num);
	
	return 0;
	
	
}