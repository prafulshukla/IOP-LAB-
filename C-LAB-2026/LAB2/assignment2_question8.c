#include <stdio.h>

int main() {
    int n;
    printf("The size of the array is:");
    scanf("%d", &n);
    int integer[n];
    int sum = 0 ;
    for(int i=0 ; i<n ; i++){
        printf("Enter element of the array");
        scanf("%d", &integer[i]);
        sum =sum + integer[i];
    }
    printf("The sum of 10 integers is %d", sum);
    return 0;
}