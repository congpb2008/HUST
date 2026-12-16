#include <stdio.h>
int findPostion(const int a[], int n, int x){
    int result;
    for (int i = 0; i < n; i++)
        if (a[i] == x){
            result = i;
            return result;
        }
    return -1;
}

int main(){int n, x;scanf(" %d", &n);int a[n];for (int i = 0; i < n; i++)scanf(" %d", &a[i]);scanf(" %d", &x);printf("%d\n", findPostion(a, n, x));return 0;
}
