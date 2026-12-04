#include <stdio.h>

int main(){
    int p; 
    int r;
    int t;
    printf("Enter   Principal  ");
    scanf("%d", &p);
    printf("Enter   R = Rate of interest per year ");
    scanf("%d", &r);
    printf("Enter time in years ");
    scanf("%d", &t);
    float si = (float)(p*r*t)/100;
    printf("the simple interest is : %f", si);
    return 0;
}