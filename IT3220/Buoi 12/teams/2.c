#include <stdio.h>
/*
int parkingFee(int minutes){
    int blocks = minutes/30;
    if (minutes % 30 != 0){
        blocks += 1;
    }
    return blocks*5000;
}
*/

int parkingFee(int minutes){
    return (minutes + 29)/30 *5000;
}


int main(void){
    int minutes;
    scanf("%d", &minutes);
    printf("%d", parkingFee(minutes));

    return 0;
}
