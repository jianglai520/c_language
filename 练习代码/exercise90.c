#include<stdio.h>

// 对于数组的初步学习

int main() {
	int score[5];
	int totalScore = 0;
	int i = 0;
	printf("input the scores if ten students:\n");
	for (i = 0; i < 5; i ++) {
		scanf("%d", &score[i]);
		totalScore = totalScore + score[i];
	}
	printf("The average score is %.1f\n", totalScore / 5.0);
	
	return 0;
}