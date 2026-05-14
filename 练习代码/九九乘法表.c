#include<stdio.h>

int main() {
	int i;
	int j;
	for (i = 1; i < 10; i ++) {
		for ( j = 1; j <= i; j ++) {
			if (i==3 && j==3) {
				printf(" %d * %d = %d  ", i, j, i * j);
			}
			else if (i==4 && j==3) {
				printf(" %d * %d = %d  ", i, j, i * j);
			}
			else {
				printf("%d * %d = %d  ", i, j, i * j);
			}
				
		}
		printf("\n");
	}
	
	return 0;
}