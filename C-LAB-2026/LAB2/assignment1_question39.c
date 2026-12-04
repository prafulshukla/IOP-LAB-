/*#include <stdio.h>

int main()
{
    int n;
    printf("Enter the amount of numbers :");
    scanf("%d", &n);
    int factorial = 1;
    for (int i = 1; i <= n; i++)
    {
        int num1 = (i);
        factorial = factorial * i;
        int num2 = (factorial);
        printf("%d / %d + \t", num1, num2);
    }
    return 0;
}*/

#include <stdio.h>

int main()
{

    int n;
    printf("Enter the amount of numbers :");
    scanf("%d", &n);
    int factorial = 1;
    float sum = 0;
    for (int i = 1; i <= n; i++)
    {
        int num1 = (i);
        factorial = factorial * i;
        int num2 = (factorial);
        float num3 = ((float)num1) / (num2);
        sum = sum + num3;
    }
    printf("%f", sum);
    return 0;
}