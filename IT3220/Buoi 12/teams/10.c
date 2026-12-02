#include <stdio.h>
void divideValues(int a, int b, int *q, int *r){
    *q = a/b;
    *r = a%b;
}

int main(void){
    int x, y, q, r;
    scanf(" %d %d", &x, &y);
    divideValues(x, y, &q, &r);
    printf("%d %d", q, r);

    return 0;
}
