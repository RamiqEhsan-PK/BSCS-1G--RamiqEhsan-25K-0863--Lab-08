#include <stdio.h>

int main()
{

    // QUESTION 6

    int N = 5; // Height of pyramid
    int temp = N;

    for (int i = 0; i < N; i++)
    {

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < i + 1; j++)
        {
            printf("* ");
        }
        printf("| ");

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < i + 1; j++)
        {
            printf("%d ", 1 + j);
        }
        printf("| ");

        for (int k = temp; k > 0; k--)
        {
            printf("  ");
        }

        for (int j = 0; j < i + 1; j++)
        {
            printf("%c ", 'A' + j);
        }

        printf("\n");
        temp--;
    }

    return 0;
}