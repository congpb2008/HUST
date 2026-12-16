#include <stdio.h>
void findMaxMin(const int a[], int n, int *max, int *min){
    max = min = a[0];
    for (int i = 0; i < n; i++){
        if (*min > a[i])
            *min = a[i];

        if (*max < a[i])
            *max = a[i];

    }
}

int main(){
    int n, max, min;
    scanf(" %d", &n);
    int a[n];
    for (int i = 0; i < n; i++){
        scanf(" %d", &a[i]);
    }

    findMaxMin(a, n, &max, &min);
    printf("%d %d \n", max, min);

    return 0;
}
