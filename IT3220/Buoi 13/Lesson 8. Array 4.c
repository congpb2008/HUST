#include <stdio.h>
void countDigits(long long x, int cnt[]){
    for (int i = 0; i < 10; i++)
        cnt[i] = 0;
    do {
        cnt[x%10] += 1;
        x /= 10;
    } while (x > 0);
}

int main()
{
    long long n;
    scanf(" %lld", &n);
    int a[10];
    countDigits(n, a);

    for (int i = 0; i < 10; i++)
        if (a[i] >= 0)
            printf("%d: %d\n", i, a[i]);

    return 0;
}
