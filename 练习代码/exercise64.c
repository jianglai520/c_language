#include<stdio.h>

int main() {
	unsigned char c = 128;  //没有补码的部分
	char a = 128;
	int i = 128;
	
	// 00000000-11111111 0-255 -128-127
	// 00000000 00000000 00000000 11111111
	
	printf("c=%d a=%d i=%d", c, a, i);
	
	return 0;
}