#include <stdio.h>

int main()
{
    int n;
    printf("Enter the amount of numbers :");
    scanf("%d", &n);
    int num, max, min;
    for (int i = 1; i <= n; i++)
    {
        printf("Enter the %dth number :", i);
        scanf("%d", &num);
        if (i == 1)
        {
            max = num;
            min = num;
        }
        else if (i == 2)
        {
            if (num > max)
                max = num;
            else if (num < min)
                min = num;
        }
        else
        {
            if (num > max)
                max = num;
            else if (num < min)
                min = num;
        }
    }
    printf("The maximum number is %d\n", max);
    printf("The minimum number is %d\n", min);
    return 0;
}