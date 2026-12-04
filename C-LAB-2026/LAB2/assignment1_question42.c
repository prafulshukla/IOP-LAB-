#include <stdio.h>
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    int count = 0;
    for(int i = 1; i<=n ; i++){
        if(n%i==0)
        count++;
    }
    if(count==1)
    printf("The entered number is neither composite nor prime");
    else if(count == 2)
    printf("The entered number is prime");
    else
    printf("The entered number is composite");
    return 0;
}
