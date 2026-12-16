#include <stdio.h>
#define SIZE 10
int main(){
    int s[SIZE];
    for (int i = 0; i < SIZE; i++)
            s[i] = 2 + 2 * i;
    printf("Index\tValue\n");
    for (int i = 0; i < SIZE; i++)
        printf("%d\t%d\n", i, s[i]);

    return 0;
}
