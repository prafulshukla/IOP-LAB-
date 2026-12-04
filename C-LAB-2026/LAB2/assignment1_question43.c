#include <stdio.h>
int main()

{
    int sales;
    printf("Enter the sales amount :");
    scanf("%d", &sales);
    if (sales <= 500)
        printf("The commision is %d percent and the total amount will be %f", 5, (sales + 0.05 * sales));
    else if (sales > 500 && sales <= 2000)
        printf("The commision is Rs35 and %d percent above 500rs  and the total amount will be %f", 10, (sales + 35.0 + 0.1 * (sales - 500)));
    else if (sales > 2000 && sales <= 5000)
        printf("The commision is Rs185 and %d percent above 500rs  and the total amount will be %f", 12, (sales + 185.0 + 0.12 * (sales - 2000)));
    else
        printf("The commision is %f percent  and the total amount will be %f", 12.5, (sales + 0.125 * (sales)));
    return 0;
}