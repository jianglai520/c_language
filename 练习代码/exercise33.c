#include<stdio.h>

int main(){
	int num;
	
	scanf("%d", &num);
	
	while (num >= 0){
		num += 1;
		printf("%d\n", num);
		if (num >= 1324)
			break;    /*条件终止了循环*/
	}
	
	return 0;
}