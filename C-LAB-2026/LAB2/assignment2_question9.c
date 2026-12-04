#include <stdio.h>

int main()
{
    int n;
    printf("The size of the array is:");
    scanf("%d", &n);
    int num[n];
    int even = 0;
    int odd = 0;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element");
        scanf("%d", &num[i]);
        if (num[i] % 2 == 0)
        {
            even++;
        }
        else
            odd++;
    }
    printf("Total number of even numbers are %d\n", even);
    printf("Total number of odd numbers are %d", odd);
    return 0;
}