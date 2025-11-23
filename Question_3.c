#include <stdio.h>

void DisplayImage(int Image[4][4]);

void ReverseImage(int Image[4][4], int Reversed[4][4]);

void SidebysideDisplay(int Image[4][4], int Reversed[4][4]);

void CountWhitePixels(int Image[4][4]);

int main()
{

    // QUESTION 3

    int Image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}},
        Reversed[4][4];

    printf("Original image:\n");

    DisplayImage(Image);

    ReverseImage(Image, Reversed);
    DisplayImage(Reversed);

    SidebysideDisplay(Image, Reversed);

    CountWhitePixels(Image);

    return 0;
}

void DisplayImage(int Image[4][4])
{

    for (int i = 0; i < 4; i++)
    {
        printf("{%d", Image[i][0]);
        for (int j = 1; j < 4; j++)
        {

            printf(",%d", Image[i][j]);
        }
        printf("}\n");
    }
    printf("\n");
}

void ReverseImage(int Image[4][4], int Reversed[4][4])
{

    printf("Reversed Image:\n");

    for (int i = 0; i < 4; i++)
    {

        for (int j = 0; j < 4; j++)
        {

            if (Image[i][j] == 1)
            {
                Reversed[i][j] = 0;
            }
            else
            {
                Reversed[i][j] = 1;
            }
        }
    }
}

void SidebysideDisplay(int Image[4][4], int Reversed[4][4])
{

    printf("     ***Side by Side***\n\n");
    printf("Original:           Reversed:\n");

    for (int i = 0; i < 4; i++)
    {

        printf("{%d", Image[i][0]);
        for (int j = 1; j < 4; j++)
        {
            printf(",%d", Image[i][j]);
        }
        printf("}           ");

        printf("{%d", Reversed[i][0]);
        for (int j = 1; j < 4; j++)
        {
            printf(",%d", Reversed[i][j]);
        }
        printf("}\n");
    }
}

void CountWhitePixels(int Image[4][4])
{

    int Count = 0;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {

            if (Image[i][j] == 1)
            {
                Count++;
            }
        }
    }

    printf("\n\nNumber of White pixels: %d", Count);
}
