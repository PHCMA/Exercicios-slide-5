#include <stdio.h>;
void troca(int *p1, int *p2){
        int z;
        z = *p1;
        *p1 = *p2;
        *p2 = z;
}
int main(){
        int x = 10;
        int y = 20;
        troca(&x, &y);
        printf("%d %d", x, y);
        return 0;
}
