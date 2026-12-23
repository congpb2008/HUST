#include <stdio.h>
#include <string.h>

void replace(char str[], char what, char with){
    for(int i = 0; str[i] != '\0'; i++)
        if (str[i] == what)
            str[i] = with;
    }


int main(void) {
    char word[101];
    char what, with;
    fgets(word, sizeof(word), stdin);
    scanf(" %c %c", &what, &with);
    word[strcspn(word, "\n")] = '\0';
    replace(word, what, with);
    printf("New: %s\n", word);
    return 0;
}

