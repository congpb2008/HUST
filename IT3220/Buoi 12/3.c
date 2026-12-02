#include <stdio.h>
void redirect(int *p, int *q){
    p = q;
}

int main(void){
    int x = 10, y = 20;
    int *ptr = &x;
    redirect(ptr, &y);
    printf("%d", *ptr);

}
