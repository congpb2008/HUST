#include <stdio.h>
#define N 10
void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

void desSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
                swap(&a[i], &a[j]);
}
void oddSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if ((a[i] % 2 != 0) && (a[j] % 2 != 0) && (a[i] < a[j])
                swap(&a[i], &a[j]);
}
