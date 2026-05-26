#include <stdio.h>
#include <time.h>

/* チェスの盤の縦横サイズ */
#define WIDTH 5
#define HEIGHT 5

/* チェス盤を表す２次元配列 */
int board[HEIGHT][WIDTH];

/* 解の数 */
int resolve = 0;

/**
 * チェス盤の表示
 * width：横方向のマス数
 * height：縦方向のマス数
 */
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

/**
 * チェス盤の初期化
 * width：横方向のマス数
 * height：縦方向のマス数
 */
void initKnight(int width, int height)
{
    int i, j;
    for (j = 0; j < height; j++)
    {
        for (i = 0; i < width; i++)
        {
            /* マスを空にする */
            board[j][i] = 0;
        }
    }
}

/**
 * ナイトを巡回させる
 * num_knight：ナイトが巡回したマス数
 * width：チェス盤横方向のマス数
 * height：チェス盤縦方向のマス数
 * i, j：ナイトを巡回させるマス
 */
void KnightTour(int num_knight, int width, int height, int i, int j)
{

    if (i >= width || i < 0)
    {
        /* チェス盤外に出る場合ナイトは巡回させない */
        return;
    }

    if (j >= height || j < 0)
    {
        /* チェス盤外に出る場合ナイトは巡回させない */
        return;
    }

    if (board[j][i] != 0)
    {
        /* 既にその場所をナイトが巡回済みであれば巡回させない */
        return;
    }

    /* (i, j)にナイトがnum_knight+1手目に巡回したことを記録 */
    board[j][i] = num_knight + 1;

    /* ナイトの巡回マス数を増加 */
    num_knight++;

    if (width * height == num_knight)
    {
        /* 全マス巡回ずみの場合 */

        /* 解の数をインクリメント */
        resolve++;

        /* チェス盤を表示 */
        printKnight(width, height);

        /* ナイト巡回を１手戻す */
        board[j][i] = 0;
        return;
    }

    /* ナイトが移動可能なマスに移動させてみる */
    KnightTour(num_knight, width, height, i - 1, j - 2);
    KnightTour(num_knight, width, height, i - 1, j + 2);
    KnightTour(num_knight, width, height, i + 1, j - 2);
    KnightTour(num_knight, width, height, i + 1, j + 2);
    KnightTour(num_knight, width, height, i - 2, j - 1);
    KnightTour(num_knight, width, height, i - 2, j + 1);
    KnightTour(num_knight, width, height, i + 2, j - 1);
    KnightTour(num_knight, width, height, i + 2, j + 1);

    /* ナイト巡回を１手戻す */
    board[j][i] = 0;

    return;
}

int main(void)
{
    clock_t start, end;
    int i, j;

    /* チェス盤の初期化 */
    initKnight(WIDTH, HEIGHT);

    start = clock();

    for (j = 0; j < HEIGHT; j++)
    {
        for (i = 0; i < WIDTH; i++)
        {

            /* (i,j)を開始点としてナイト巡回問題を解く */
            KnightTour(0, WIDTH, HEIGHT, i, j);
        }
    }

    end = clock();

    /* 処理時間を表示 */
    printf("time = %f[s]", (double)(end - start) / CLOCKS_PER_SEC);
}