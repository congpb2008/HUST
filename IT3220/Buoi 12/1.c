#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;

    printf("%d\n", *p);
    *p = 25;
    printf("%d\n", x);

    printf("Value of p = %d\n", p);
    printf("Address of x = %d\n", &x);
    printf("Dereference of p = %p\n", *p);
    printf("Value of x = %d\n", x);

    return 0;

}
