#include <stdio.h>

int main() {
    int a;
   
    printf("Enter the base ");
    scanf("%d", &a);
     int b;
    printf("Enter the  power ");
    scanf("%d", &b);
     long long result = 1;


    for(int i = 0; i<b ;i++  ){
      result = result * a;
    }
     printf("When %d is raised to power %d , we get %llu", a, b, result);
    return 0;
}