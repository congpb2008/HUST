#include <stdio.h>
/*
void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("a = %d, b = %d\n", a, b);
}
*/

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("a = %d, b = %d\n", *a, *b);
}

int main(void){
    int x = 3, y = 8;
    swap(&x,&y);
    printf("x = %d, y = %d\n", *&x, *&y);

    return 0;
}
