#include <stdio.h>

int main (){
     char ch;
     for(int i =0 ; i<5; i++){
        ch = '*';
        for(int j =0; j<=i; j++){
            printf("%c", ch);
            
        }
        printf("\n");
     }
    return 0;
}