#define _CRT_SECURE_NO_WARNINGS 1

#include "game.h"
void InitBoard(char board[ROWS][COLS], int rows, int cols, char set)
{
	int i = 0;
	for (i = 0; i < rows; i++)
	{
		int j = 0;
		for (j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}//把两个数组都初始化
		//一个全部设成字符0；另一个数组全部设成字符*；
	}
}
void DisplayBoard(char board[ROWS][COLS], int row, int col)//  9 9
{
	printf("-----------扫雷--------\n");
	int i = 0;
	for (i = 0; i <= col; i++)
	{
		printf("%d ", i); //打印列号0-9
	}
	printf("\n");

	for (i = 1;i <= row; i++)
	{
		printf("%d ", i);//打印行号
		int j = 0;
		for (j = 1; j <= col; j++)
		{
			printf("%c ",board[i][j]);//%c 不是 %d 打印的是字符；
		}
		printf("\n");
	}
	//printf("------------扫雷--------\n");
}
//rand 生成随机数
//布置10个雷；
void SetMine(char mine[ROWS][COLS], int row, int col)
{
	int count = EASY_COUNT;//
	int x = 0;
	int y = 0;
	while (count)
	{
		x = rand() % row + 1; //x:1~9
		y = rand() % col + 1; //y:1~9
		if (mine[x][y] != '1') // 按随机数布置雷的前提是这个位置不是雷
		{
			mine[x][y] = '1';// 布置雷
			count--;
		}
	}
}
// 返回的是 雷的个数，int 而不是 void
// 数字字符 转换成 对应数字
//'1'-'0'=1  字符1 - 字符0 = 数字1 （减去字符‘0’）
// 49  48
//'2'-'0'=2
int GetMineCount(char mine[ROWS][COLS], int x, int y)
{
	/*return mine[x - 1][y]
		+ mine[x - 1][y - 1]
		+ mine[x - 1][y + 1]
		+ mine[x][y - 1] 
		+ mine[x][y + 1]
		+ mine[x + 1][y - 1]
		+ mine[x + 1][y] 
		+ mine[x + 1][y + 1] - 8 * '0';*/
	//也可以用 循环 的形式  写出 周围的 8个坐标
	int i = 0;
	int count = 0;
	for (i = -1; i <= 1; i++)
	{
		int j = 0;
		for (j = -1; j <= 1; j++)
		{
			count = count + (mine[x + i][y + j]-'0');
		}
	}
	return count;
}

//排查雷
void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (win < col * row - EASY_COUNT)
	{
		printf("请输入需要排查的坐标：");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= 9 && y >= 1 && y <= 9)
		{
			if (mine[x][y] == '1') //输入的位置恰恰好是雷
			{
				printf("很遗憾，你踩雷了，游戏结束\n");

				DisplayBoard(show, ROW, COL);
				break;
			}
			else //输入的位置恰好不是雷（则要统计该坐标周围雷的个数）
			{
				//行向上增长，列向右增长
				int count = GetMineCount(mine, x, y);//统计一个坐标周围几个雷
				show[x][y] = count + '0';//将数字转换成字符
				DisplayBoard(show, ROW, COL);
				win++;
			}
		}
		else
		{
			printf("输入的坐标有误x(1~9) y(1~9)，请重新输入\n");
		}

	}
	if (win == row * col - EASY_COUNT)
	{
		printf("恭喜你，排雷成功\n");
	}

}
