#include<stdio.h>
/*已知某位学生的数学、英语和计算机课程的成绩分别是87分、72分和93分，求该生3门课程的平均成绩（结果按整型输出）*/
int main()
{
	int Math_score = 87;
	int English_score = 72;
	int Computer_score = 93;
	int average;
	
	average = (Math_score + English_score + Computer_score) / 3;
	
	printf("math = %d, eng = %d, comp = %d, average = %d", Math_score, English_score, Computer_score, average);
	
	return 0;
}