#include <stdio.h>

int main(){
    int n;
    printf("Qual o valor de N? ");
    scanf("%d", &n);
    if(n < 2){
        printf("N deve ser maior ou igual a 2");
        return 0;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
            printf(" ");
        }
        for(int j = 1; j <= i; j++){
            printf("%d", j);
        }
        for(int j = i - 1; j >= 1; j--){
            printf("%d", j);
        }
        printf("\n");
    }
    
    return 0;
}