#include <stdio.h>

int main(){
    int a[100];
    int sumodd = 0, min, n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        scanf("%d", &a[i]);

        if (i == 0){
            min = a[i];
        }
        else {
            if (min > a[i]){
                min = a[i];
            }
        }

        if (a[i] % 2 == 1) {
            sumodd += a[i];
        }

    }

    printf("Sum of odd numbers: %d", sumodd);
    printf("Minimum: %d", min);


    return 0;
}
