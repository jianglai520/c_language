#include<stdio.h>

int main() {
	int count;
			
	scanf("%d", &count);
	
	count = (count > 20) ? count - 10: count + 10;  //看似简单，其实有时反而带来更大的麻烦
	
	printf("%d", count);
	
	return 0;
}