#include <stdio.h>

double average(int a[], int n){
    int sum = 0;
    for (int i = 0; i < n; i++)
            sum += a[i];

    return (double)sum/n;
}

int main()
{
    int n, count = 0;
    scanf(" %d", &n);
    int a[n];


    for (int i = 0; i < n; i++)
        scanf(" %d", &a[i]);

    double avg = average(a, n);

    for (int i = 0; i < n; i++)
        if (a[i] > avg)
            count += 1;

    printf("%.2lf\n", avg);
    printf("%d\n", count);
    return 0;
}
