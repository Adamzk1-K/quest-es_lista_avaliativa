#include <stdio.h>
int main(){
    int l, e;
    printf("Digite a largura central do losango: ");
    scanf("%d", &l);
    if(l % 2 == 0){
        printf("A largura deve ser um numero impar");
        return 0;
    }
    for (int i = 1; i <= l; i += 2){
        e = (l - i) / 2;
        for (int j = 0; j < e; j++){
            printf(" ");
        }
        for (int j = 0; j < i; j++){
            printf("x");
        }
        printf("\n");
    }
    for(int i = l - 2; i >= 1; i -= 2){
        e = (l - i) / 2;
        for(int j = 1; j <= e; j++){
            printf(" ");
        }
        for (int j = 1; j <= i; j++){
            printf("x");
        }
        printf("\n");
    }
    return 0;

}