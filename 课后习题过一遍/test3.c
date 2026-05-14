#include<stdio.h>

main() {
	int x = 32, y = 31, p, q;
	p = x++;
	q = --y;
	printf("%d %d\n", p,q);  //32 30
	printf("%d %d\n", x,y);  //33 30
}