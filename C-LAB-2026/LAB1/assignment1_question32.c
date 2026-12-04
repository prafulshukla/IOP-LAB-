#include <stdio.h>

int main()
{
    int n;
    printf("Enter the amount of numbers: ");
    scanf("%d", &n);

    int max, secondmax, num;

    for (int i = 1; i <= n; i++)
    {
        printf("Enter the %dth number: ", i);
        scanf("%d", &num);

        if (i == 1)
        {
            max = num;
        }
        else if (i == 2)
        {
            if (num > max)
            {
                secondmax = max;
                max = num;
            }
            else
            {
                secondmax = num;
            }
        }
        else
        {
            if (num > max)
            {
                secondmax = max;
                max = num;
            }
            else if (num > secondmax)
            {
                secondmax = num;
            }
        }
    }

    printf("Maximum = %d\n", max);
    printf("Second Maximum = %d\n", secondmax);

    return 0;
}