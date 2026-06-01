#include <stdio.h>
int main(){
    int a, t;
    printf("informe a altura do trinagulo: ");
    scanf("%d", &a);
    printf("O triangulo deve ser:\n1-Preenchido\n2-Vazado\n");
    scanf("%d", &t);
    if(t == 1){
        for(int i = 1; i <= a; i++){
            for(int j = 1; j <= i; j++){
                printf("*");
            }
            printf("\n");
        }
    }else if(t == 2){
        for(int i = 1; i <= a; i++){
            for(int j = 1; j <= i; j++){
                if(j == 1 || j == i || i == a){
                    printf("*");
                }else{
                    printf(" ");
                }
            }
            printf("\n");
        }
    }else{
        printf("Opçao invalida");
    }
    
    return 0;
}