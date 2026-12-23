#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    printf("Enter your full name: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")]= '\0';
    printf("Hello, %s!", str);


    return 0;
    }
