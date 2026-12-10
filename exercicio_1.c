#include <stdio.h>
int main(void){
        int a, b;
        int *p;
        printf("Escreva o 1º número: ");
        scanf("%d", &a);
        printf("Escreva o 2º número: ");
        scanf("%d", &b);
        if(a > b){
                p = &a;
        }
        else {
        p = &b;
        }
        *p -= 50;
        printf("O 1º = %d e o 2º = %d", a, b);



        return 0;
}
