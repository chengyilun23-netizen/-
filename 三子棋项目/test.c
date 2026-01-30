#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

void menu() {
	printf("******************************\n");
	printf("*****0.退出游戏  1.三子棋*****\n");
	printf("******************************\n");
}
void game() {
	char ret = 0;
	char board[LOW][COL] = { 0 };
	//棋盘的初始化
	Initboard(board, LOW, COL);
	Displayboard(board, LOW, COL);
	while (1) {
		//玩家下棋
		PlayerMove(board, LOW, COL);
		//判断输赢
		ret=Iswin(board, LOW, COL);
		if (ret != 'c') {
			break;
		}
		Displayboard(board, LOW, COL);
		//电脑下棋
		ComputerMove(board, LOW, COL);
		//判断输赢
		ret = Iswin(board, LOW, COL);
		if (ret != 'c') {
			break;
		}
		Displayboard(board, LOW, COL);
	}
	if (ret == '*') {
		printf("恭喜玩家获胜\n");
	}
	else if (ret == '#') {
		printf("恭喜电脑获胜\n");
	}
	else {
		printf("平局\n");
	}
	Displayboard(board, LOW, COL);
}
int main() {
	srand((unsigned int)time(NULL));
	int input=0;
	do {
		menu();//打印菜单
		printf("请选择:>");
		scanf("%d", &input);
		switch (input) {
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("选择错误！请重新选择。\n");
			break;
		}
	} while (input);
	return 0;
}