#include<stdio.h>

//构造素数表

int isPrime(int x, int knowPrimes[], int number0fKnownPrimes);

int main(void)
{
	const int number = 10;
	int prime[number] = {2};
	int count = 1;
	int i = 3;
	
	while (count < number) {
		if (isPrime(i, prime, count)) {
			prime[count++] = i;
		}
		{
			printf("i=%d \tcnt=%d\t", i ,count);
			int i;
			for (i = 0; i < number; i ++) {
				printf("%d\t", prime[i]);
			}
			printf("\n");
		}
		i ++;
	}
	
	for (i = 0; i < number; i++) {
		printf("%d", prime[i]);
		if ((i + 1) % 5) printf("\t");
		else printf("\n");
	}
	return 0;
}

int isPrime(int x, int knowPrimes[], int number0fKnownPrimes)
{
	int ret = 1;
	int i;
	for (i = 0; i < number0fKnownPrimes; i ++) {
		if (x % knowPrimes[i] == 0) {
			ret = 0;
			break;
		}
	} 
	return ret;
}



// 2 3 4 5 6 7 8 9 10——2 3 5 7 9——2 3 5 7   