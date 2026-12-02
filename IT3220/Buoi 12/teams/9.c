#include <stdio.h>
void orderPair(int *a, int *b){
    if (*a > *b){
        int temp = *a;
        *a = *b;
        *b = temp;
    }
    printf("%d %d\n", *a, *b);
}


int main(void){
    int x, y;
    scanf(" %d %d", &x, &y);
    orderPair(&x, &y);
    return 0;
}
