#include <stdio.h>

int main()
{
    // QUESTION 4

    int Row[3][3] = {
        {1, 0, 1},
        {0, 0, 1},
        {1, 1, 0}},
        Availabe = 0;

    printf("Seats Availabe at:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {

            if (Row[i][j] == 1)
            {
                Availabe++;
                printf("Row %d, Seat Number %d.\n", i + 1, j + 1);
            }
        }
    }

    printf("\nTotal seats availabe: %d", Availabe);
}