#include <stdio.h>

int main()
{

    // QUESTION 7

    int N = 5; // Height of pyramid
    int temp = N, Duplicate = 0;

    for (int i = 0; i < N; i++)
    {

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < (2 * i) + 1; j++)
        {

            printf("* ");
        }

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        printf("| ");

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < (2 * i) + 1; j++)
        {

            printf("%d ", 1 + j);
        }

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        printf("| ");

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < (2 * i) + 1; j++)
        {

            printf("%c ", 'A' + j);
        }

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        printf("\n");
        temp--;
    }

    return 0;
}