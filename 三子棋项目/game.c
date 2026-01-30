#define _CRT_SECURE_NO_WARNINGS
#include "game.h"


void Initboard(char board[LOW][COL], int low, int col) {
	for (int i=0; i < low; i++) {
        for (int j=0; j < col; j++) {
			board[i][j] = ' ';
		}
	}
}


void Displayboard(char board[LOW][COL], int low, int col) {
	for (int i=0; i < low; i++) {
		for (int j=0; j < col; j++) {
			printf(" %c ", board[i][j]);
			if (j < col - 1) {
				printf("|");
			}
		}
		printf("\n");
		if (i < low - 1) {
			for (int j = 0; j < col; j++) {
				printf("---");
				if (j < col - 1) {
					printf("|");
				}
			}
		printf("\n");
		}
	}
}


void PlayerMove(char board[LOW][COL], int low, int col) {
	int x, y;
	printf("请玩家下棋:>\n ");
	while (1) {
		printf("请输入坐标:>");
		scanf("%d %d",&x,&y);
		if (x >= 1 && x <= low && y >= 1 && y <= col) {
			if (board[x - 1][y - 1] == ' ') {
				board[x - 1][y - 1] = '*';
				break;
			}
			else {
				printf("坐标被占用，不能下棋，请选择其他位置");
			}
		}
		else {
			printf("坐标非法，请重新输入\n");
		}
	}
}


void ComputerMove(char board[LOW][COL], int low, int col) {
	printf("电脑下棋:>\n");
	int x=0, y=0;
	while (1) {
		x = rand() % low;
		y = rand() % col;
		if (board[x][y] == ' ') {
			board[x][y] = '#';
			break;
		}
	}
}


int IsFull(char board[LOW][COL], int low, int col) {
	for (int i = 0; i < low; i++) {
		for (int j = 0; j < col; j++) {
			board[i][j] == ' ';
			return 0;
		}
	}
	return 1;
}


char Iswin(char board[LOW][COL], int low, int col) {
	//行
	for (int i = 0; i < low; i++) {
		if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][1] != ' ') {
			return board[i][1];
		}
	}
	//列
	for (int j = 0; j < col; j++) {
		if (board[0][j] == board[1][j] && board[1][j] == board[2][j] && board[1][j] != ' ') {
			return board[1][j];
		}
	}
	//对角线
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[1][1] != ' ') {
		return board[1][1];
	}
	if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[1][1] != ' ') {
		return board[1][1];
	}
	//判断平局
	if (IsFull(board, LOW, COL)){
		return 'Q';
	}
	return 'c';
}

