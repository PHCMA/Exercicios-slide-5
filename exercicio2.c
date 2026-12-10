#include <stdio.h>
void compra(int *p, int valor);
int main(void){
        int conta_1, conta_2, *p;
        int valor = 500;
        printf("Escreva a 1ª conta : ");
        scanf("%d", &conta_1);
        printf("Escreva a 2ª conta : ");
        scanf("%d", &conta_2);
        if (conta_1 > conta_2){
                        p = &conta_1;
                }
                else{
                        p = &conta_2;
                }
        compra(p , valor);
        printf("\nA 1ª conta possui %d reais, e a 2ª %d.\n", conta_1, conta_2);
        return 0;
        }

        void compra (int *p, int valor){
                *p -= valor;
        }
