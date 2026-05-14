#include<stdio.h>

int main() {
	int a[] = {16, 47, 89, 42, 38};
	
	for (int i = 0; i < sizeof(a) / sizeof(a[0]); i ++) {
		printf("%d\n", a[i]);
	}
}