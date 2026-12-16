#include <stdio.h>
int countEven(const int a[], int n){
    int result = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            result += 1;
    return result;
}

int countPositive(const int a[], int n){
    int result = 0;
    for (int i = 0; i < n; i++)
        if (a[i] > 0)
            result += 1;
    return result;
}
int main(){
    int n;
    scanf(" %d", &n);
    int a[n];
    for (int i = 0; i < n; i++){
        scanf(" %d", &a[i]);
    }
    printf("%d\n%d\n", countEven(a, n), countPositive(a, n));

    return 0;
}
