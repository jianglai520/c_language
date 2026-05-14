#include<stdio.h>

// tic-tac-toe游戏

int main() 
{
	int board[3][3];
	int i, j;
	int num0fx;
	int num0f0;
	int result = -1;
	
	for (i = 0; i < 3; i ++) {
		for (j = 0; j < 3; j ++) {
			scanf("%d", &board[i][j]);
		}
	}
	return 0;
}

// 待写
