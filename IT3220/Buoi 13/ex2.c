#include <stdio.h>

int main(){
    int rainfall[12];
    int wettestMonth = -1, totalRainfall = 0;
    for (int i = 0; i < 12; i++){
        scanf("%d", &rainfall[i]);
        totalRainfall += rainfall[i];
        /*if (i == 0){
            wettestMonth = i;
        } */

        if (rainfall[wettestMonth] < rainfall[i]){
            wettestMonth = i;
        }
    }

    for (int i = 0; i < 12; i++)
        printf("%d ", rainfall[i]);
    printf("\ntotalRainfall: %d", totalRainfall);
    printf("\nwettestMonth month: %d", wettestMonth+1);


    return 0;
}
