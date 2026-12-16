#include <stdio.h>
int sumArray(const int a[], int n){
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += a[i];
    }
    return sum;
}

int main(){
    int n;
    scanf(" %d", &n);
    int a[n];
    for (int i = 0; i < n; i++){
        scanf(" %d", &a[i]);
    }
    int sum = sumArray(a, n);
    printf("%d\n", sum);
    printf("%.2lf", (double)sum/n);


    return 0;
}
