#pragma once
#include <stdio.h>
//行列改变，防止改起来麻烦，定义 一些符号
#define ROW 9  //定义 行
#define COL 9  //定义 列

#define ROWS ROW+2  // 9+2 11
#define COLS COL+2
//初始化棋盘
void InitBoard(char board[ROWS][COLS], int rows, int cols,char set);
//打印棋盘
void DisplayBoard(char board[ROWS][COLS], int row, int col);
//布置雷
void SetMine(char mine[ROWS][COLS], int row, int col);//9*9

#define EASY_COUNT 10   //雷的个数
#include <time.h>
#include <stdlib.h>
//排查雷
//逻辑
//1 输入一个坐标,坐标是否越界
//2 判断这个坐标是否是雷
//3 如果是雷 就炸死了，游戏结束
//  如果不是雷，就统计这个位置周围雷的个数，并显示
//  再次输入一个坐标（循环）
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);
