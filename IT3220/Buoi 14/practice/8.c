#include <stdio.h>
void update(int x, int *max, int *min){
    if (*min > x) {
        *min = x;
    }
    if (*max < x) {
        *max = x;
    }
}

int main(){
    int n, temp, min, max;
    scanf(" %d", &n);
    scanf(" %d", &temp);
    min = max = temp;

    for (int i = 2; i <= n; i++){
        scanf(" %d", &temp);
        update(temp, &max, &min);
    }


    printf("%d %d", min, max);


    return 0;
}
