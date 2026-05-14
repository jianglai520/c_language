#include<stdio.h>

int main()
{
	int result;
	int a;
	int b;
	int c;
	
	
	result = a = b = 3 + c;  /*赋值为自右向左*/
	
	printf("%d\n", result);
	
	result = (result = result * 2) * 6 * (result = 3 + result);  /*嵌入式赋值，不要这样写*/
	printf("%d", result);
	
	return 0;
}