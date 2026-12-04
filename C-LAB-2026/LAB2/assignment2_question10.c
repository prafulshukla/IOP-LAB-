#include <stdio.h>

int main()
{ 
    int n;
    printf("The size of the array is:");
    scanf("%d", &n);
    int num[n];
    int pos = 0;
    int neg = 0;
    int zero = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
        if (num[i] > 0)
        {
            pos++;
        }
        else if (num[i] < 0)
            neg++;
        else
            zero++;
    }
    printf("Total number of positive numbers are %d\n", pos);
    printf("Total number of negative numbers are %d\n", neg);
    printf("There are %d zero", zero);

    return 0;
}