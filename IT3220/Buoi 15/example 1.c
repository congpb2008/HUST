#include <stdio.h>
#include <string.h>

int myLength(const char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}
int main(void) {
    char word[100];
    scanf("%99s", word);
    printf("Length: %s\n", myLength(word));
    return 0;
}

/*
#include <stdio.h>
#include <string.h>

int myLength(const char s[]) {
    int i = 0, cnt = 0;
    while (s[i] != '\0') // for(int i = 0; s[i] != '\0'; i++)+
        if (s[i] == 'a' || s[i] == 'A') cnt++;
            i++;
    return i;
}
int main(void) {
    char word[100];
    scanf("%99s", word);
    printf("Length: %s\n", myLength(word));
    return 0;
}
*/
