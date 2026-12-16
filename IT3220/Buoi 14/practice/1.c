#include <stdio.h>
void sumProduct(int a, int b, int *s, int *p){
    *s = a + b;
    *p = a*b;
    }

int main(){
    int a, b, sum, product;
    scanf("%d %d", &a, &b);
    sumProduct(a, b, &sum, &product);
    printf("%d %d\n", sum, product);

    return 0;
    }
