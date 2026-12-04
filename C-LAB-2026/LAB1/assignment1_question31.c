#include <stdio.h>

int main()
{
    int n;
    printf("Please enter a number\t");
    scanf("%d", &n);
    int sum = 0;
    int n1;
    int temp = n;
    while (n != 0)
    {
        n1 = n % 10;
        n = n / 10;
        sum = sum + n1;
    }
    printf("The sum of all digits of the number %d is %d",temp, sum);
    return 0;
}