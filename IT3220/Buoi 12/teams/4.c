#include <stdio.h>
int isPalindrome(int n){
    int reversed = 0;
    int original = n;
    while (n > 0){
        reversed = reversed*10 + n%10;
        n /= 10;
    }
    return reversed == original;
}


int main(void){
    int minutes;
    scanf("%d", &minutes);
    printf("%d", isPalindrome(minutes));
    return 0;
}
