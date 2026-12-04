#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    int temp;
    temp = n;
    int count = 0;
    while (temp != 0)
    {
        temp = temp / 10;
        count++;
    }
    int temp2;
    temp2 = n;
    int sum = 0;
    int d1;

    while (temp2 != 0)
    {
        d1 = temp2 % 10;
        temp2 = temp2 / 10;
        sum = sum + pow(d1, count);
    }
    if (sum == n)
    {
        printf("This is a armstrong number");
    }

    else
        printf("This is not a armstrong number");
    return 0;
}







































