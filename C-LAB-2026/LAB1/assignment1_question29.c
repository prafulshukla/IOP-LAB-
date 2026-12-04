#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    printf("Please enter a number  ");
    scanf("%d", &n);
    int temp = n;
    int n_2 = 0;
    int i = 0;

    int reversed_n = 0;
    while (n != 0)
    {

        int d1 = n % 10;
        n = n / 10;
        
        reversed_n = reversed_n * 10 + d1;
        i++;
    }
    printf("The original number was %d\n", temp);
    printf("The reversed number is %d\n", reversed_n);
    if (reversed_n == temp)
        printf("This number is a PALINDROME");

    else
        printf("This number is not a PALINDROME");
    return 0;
} 