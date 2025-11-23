#include <stdio.h>

int main()
{
    // QUESTION 5

    int Grid[6][6] = {
        {0, 0, 0, 0, 0, 0},
        {0, 12, 15, 10, 9, 0},
        {0, 11, 8, 12, 13, 0},
        {0, 14, 13, 9, 7, 0},
        {0, 16, 11, 10, 8, 0},
        {0, 0, 0, 0, 0, 0}};

    printf("Cold spots Found:\n");

    for (int i = 1; i < 5; i++)
    {
        for (int j = 1; j < 5; j++)
        {

            if ((Grid[i][j] < Grid[i - 1][j]) &&
                (Grid[i][j] < Grid[i + 1][j]) &&
                (Grid[i][j] < Grid[i][j - 1]) &&
                (Grid[i][j] < Grid[i - 1][j + 1]))
            {

                printf("-At Postion (%d,%d) with temperature %d C.\n", i, j, Grid[i][j]);
            }
        }
    }

    return 0;
}