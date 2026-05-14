#include<stdio.h>

int main() {
	
	printf("123\bA\n456\n");
	printf("123\b\n456\n");
	
	printf("12\t345\n");
	printf("123\t45\n");
	
	//强制类型转换
	printf("%d\n", (int)10.3);   // 10
	printf("%d\n", (short)32768);  //-32768
	printf("%d\n", (char)32768);  // 0
	
	
	double a = 1.0;
	double b = 2.0;
	int i = (int)(a / b);  //强制类型的转换的优先级高于四则运算 
	printf("%\n", i);   // 0
	
	int j = (int)a / b;
	printf("%d\n", j);
	
	
	return 0;
}