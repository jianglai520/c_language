#include<stdio.h>

int main()
{
	printf("%d\n", 5 == 3);
	printf("%d\n", 5 != 3);
	printf("%d\n", 7 >= 4 + 3);
	printf("%d\n", 5 > 3 == 6 > 4);
	printf("%d\n", 6 > 4 > 3);   /*6大于4成立，然后1大于3不成立，所以输出结果为0*/
	
	return 0;
}