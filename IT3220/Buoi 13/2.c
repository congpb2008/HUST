#include <stdio.h>
#define MAX

int main(){
    int a[MAX], n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
            scanf("%d", &a[i]);
    printf("Index\tValue\n");

    return 0;
}
