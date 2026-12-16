#include <stdio.h>

int compare_arrays(const int a[], const int b[], int n) {
    for (int i = 0; i < n; i++)
        if (a[i] != b[i])
            return 0;

    return 1;

}

int main()
{
    int n;
    int a[100], b[100];
    scanf(" %d", &n);

    for (int i = 0; i < n; i++)
        scanf(" %d", &a[i]);
    for (int i = 0; i < n; i++)
        scanf(" %d", &b[i]);

    if (compare_arrays(a, b, n) == 1)
        printf("Equal");
    else printf("Not equal");

    return 0;
}
