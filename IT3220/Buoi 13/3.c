#include <stdio.h>

void setZero(int *v){
    *v = 0;
    }

int main(){
    int a[3] = {1, 2, 3};
    setZero((void*)&a[2]);

    for (int i = 0; i < 3; i++)
        printf("%d ", a[i]);

    return 0;
}
