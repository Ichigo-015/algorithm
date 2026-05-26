#include <iostream>

#define WIDTH 5
#define HEIGHT 5

int resolve = 0;

int board[HEIGHT][WIDTH];

void printKnight(int width, int height)
{
    int i, j;

    printf("%d個目の解\n", resolve);

    /* 全マスを表示 */
    for (j = 0; j < height; j++)
    {
        for (i = 0; i < width; i++)
        {
            printf("%2d ", board[j][i]);
        }
        printf("\n");
    }
    printf("\n\n");
}

void initializeBoard(int height, int width)
{
    int i, j;

    for (i = 0; i < height; i++)
    {
        for (j = 0; j < width; j++)
        {
            board[i][j] = 0;
        }
    }
}

void knightTour(int knight_num, int width, int height, int i, int j)//i,jはこれから巡回する座標
{
    if (i < 0 or i >= height)
    {
        return;
    }

    if (j < 0 or j >= width)
    {
        return;
    }

    if (board[i][j] != 0)
    {
        return;
    }

    board[i][j] = knight_num + 1;

    knight_num++;

    if (knight_num == width * height) //巡回終了
    {
        resolve++;

        printKnight(width, height);

        board[i][j] = 0;
        return;
    }

    knightTour(knight_num, HEIGHT, WIDTH, i - 2, j - 1);
    knightTour(knight_num, HEIGHT, WIDTH, i - 1, j - 2);
    knightTour(knight_num, HEIGHT, WIDTH, i + 1, j - 2);
    knightTour(knight_num, HEIGHT, WIDTH, i + 2, j - 1);
    knightTour(knight_num, HEIGHT, WIDTH, i + 2, j + 1);
    knightTour(knight_num, HEIGHT, WIDTH, i + 1, j + 2);
    knightTour(knight_num, HEIGHT, WIDTH, i - 1, j + 2);
    knightTour(knight_num, HEIGHT, WIDTH, i - 2, j + 1);

    board[i][j] = 0;

    return;
}

void main()
{
    int i, j;

    initializeBoard(HEIGHT, WIDTH);

    for (i = 0; i < HEIGHT; i++)
    {
        for (j = 0; j < WIDTH; j++)
        {
            knightTour(0, HEIGHT, WIDTH, i, j);
        }
    }
}