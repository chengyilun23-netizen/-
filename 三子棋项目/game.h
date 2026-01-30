#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<stdlib.h>
#include<time.h>


#define LOW 3
#define COL 3

//初始化三子棋
void Initboard(char board[LOW][COL], int low, int col);
//打印三子棋
void Displayboard(char board[LOW][COL], int low, int col);
//玩家下棋
void PlayerMove(char board[LOW][COL], int low, int col);
//电脑下棋
void ComputerMove(char board[LOW][COL], int low, int col);
//判断是否获胜
char Iswin(char board[LOW][COL], int low, int col);
//判断是否填满
int IsFull(char board[LOW][COL], int low, int col);