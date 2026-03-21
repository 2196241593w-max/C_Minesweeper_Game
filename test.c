#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>

//test.c  扫雷游戏的测试
//game.c  扫雷游戏的实现  （函数实现）
//game.h  扫雷游戏的实现  （函数声明）

//1.布置了雷
//2.排查雷
//规则：这个位置是雷，就炸死了，游戏结束；
//这个位置不是雷，就告诉坐标周围有几个雷；
//把所有不是雷的位置都找到，剩下的都是雷的时候，游戏结束；
//* 表示   雷
//# 表示 不是雷
//思路：
// 构造两个二维数组，一个负责存放雷，另一个负责 存放排查出的雷的信息；
//如果棋盘的大小是9*9；则数组的大小给成11*11；(防止越界访问造成程序崩溃)
//数组 使用 字符数组 就可以；
#include "game.h" //game.h 里包含 #include <stdio.h>故可以不写头文件

void menu()
{
	printf("***************************\n");
	printf("******** 1.play  **********\n");
	printf("******** 0.exit  **********\n");
	printf("***************************\n");

}
void game()
{
	//游戏的逻辑
	char mine[ROWS][COLS] = { 0 };  //存放雷的信息
	char show[ROWS][COLS] = { 0 }; //存放 排查出的 雷的信息
// 初始化棋盘
	InitBoard(mine,ROWS,COLS,'0');//把数组传过去，行数，列数
	InitBoard(show, ROWS, COLS,'*');//11
//打印棋盘 打印的是9*9 不是11*11
	DisplayBoard(show,ROW,COL);  //9
	//DisplayBoard(mine, ROW, COL);
	//布置雷
	SetMine(mine, ROW, COL); //9*9
	//DisplayBoard(mine, ROW, COL);（方便测试）
	//排查雷
	FindMine(mine, show, ROW, COL);

}
void test()
{
	int input = 0;
	//设置 时间戳
	//time(NULL)返回当前时间（每次时间都不一样）
	//srand 设置随机数的起点（种子）
    srand((unsigned int)time(NULL));
    do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			//printf("扫雷\n");
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}

	} while (input);

}
int main()
{
	test();
	return 0;
}
