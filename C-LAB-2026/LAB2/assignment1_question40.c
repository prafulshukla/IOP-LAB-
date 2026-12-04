#include <stdio.h>

int main()
{
    int n;
    int sum = 0;
    int count = -1;
    while (n >= 0)
    {
        printf("Please enter a number for the %dth iteration\t", count + 2);
        scanf("%d", &n);
        if (n >= 0)
        {
            sum = sum + n;
        }
        count++;
    }
    printf("The negative number was entered in the %dth iteration\n", count);
    printf("The sum of all the positive numbers entered is %d\n", sum);
    return 0;
}