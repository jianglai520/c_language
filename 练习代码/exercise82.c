#include<stdio.h>

void cheer()
{
	printf("cheer\n");
}

int main() 
{
	cheer();
	cheer;  //什么都没有，它没有调用cheer()
	
	return 0;
}