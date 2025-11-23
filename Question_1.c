#include <stdio.h>

// Question 1
int main()
{

    int Grades[3][4] = {
        {85, 92, 78, 90},
        {88, 76, 95, 84},
        {90, 85, 88, 93}};

    float Average, Sum;

    for (int i = 0; i < 3; i++)
    {

        Sum = 0;

        for (int j = 0; j < 4; j++)
        {

            Sum += Grades[i][j];
        }

        Average = Sum / 4.0;

        printf("Class %d Average: %.2f\n", i + 1, Average);
    }

    return 0;
}