#include <stdio.h>
int main()
{
    int consumption;
    printf("Enter the consumption in unit :");
    scanf("%d", &consumption);
    if (consumption <= 200 && consumption >= 0)
        printf("The rate is %f  per unit and the total amount paid will be Rs%f", 0.50, (0.50 * consumption));
    else if (consumption >= 210 && consumption <= 400)
        printf("The rate is Rs100 and %f per unit above  200 and the total amount paid will be Rs%f", 0.65, (100.0 + 0.65 * (consumption - 200)));
    else if (consumption >= 401 && consumption <= 600)
        printf("The rate is Rs230 and %f per unit above 400  and the total amount paid  will be Rs%f", 0.80, (230.0 + 0.80 * (consumption - 400)));
    else
        printf("The rate is Rs425 and %f per unit above 600 and the total amount paid  will be Rs%f", 0.125, (425.0 + 0.125 * (consumption - 600)));
    return 0;
}