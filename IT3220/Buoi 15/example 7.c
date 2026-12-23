#include <stdio.h>
#include <string.h>

void sortNames(char str[][31], int n){
    char temp[100];
    for (int i = 0; i < (n-1); i++)
        for (int j = 1; j < n; j++)
            if (strcmp(str[i], str[j]) < 0){
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
}

int main(void) {
/*
    int n;
    scanf("%d", &n);
    char name[n][31];

    for (int i = 1; i <= n; i++)
        scanf("%30s", name[i]);
*/
    char name[100][31];

    while (1) {
        scanf("%30s", name[n]);
        if (strcmp(name[n], "#") == 0) break;
        else n++;
    }

    sortNames(name, n);

    for (int i = 1; i <= n; i++)
        printf("%s\n", name[i]);


    return 0;
}
