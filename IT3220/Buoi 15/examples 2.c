#include <stdio.h>
#include <string.h>

int countBlank(char inp[100]){
    int i = 0, cnt = 0;
    while (inp[i] != '\0'){ // for (int i = 0; inp[i] != '\0'; i++)
        if (inp[i] == ' ')
            cnt++;
        i++;
    }
    return cnt;
}


int main(void) {
    char word[101];
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = '\0';
    printf("Number of blanks: %d\n", countBlank(word));
    return 0;
}

