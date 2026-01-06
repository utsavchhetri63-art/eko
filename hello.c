#include<stdio.h>

int main()
{
    float C, F;
    printf("Enter the value of C: ");
    scanf("%f", &C);
    F = (1.8) * C + 32;
    printf("The value of F is: %f\n", F);
    return 0;
}
