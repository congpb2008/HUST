#include <stdio.h>
#include <string.h>
int main(void) {
char s1[20] = "Happy ";
char s2[] = "New Year";
char s3[40] = "";
strcat(s1, s2);
printf("s1 = [%s]\n", s1);
strncat(s3, s1, 5);
printf("s3 = [%s]\n", s3);
printf("strlen(s1) = %d\n", (int)strlen(s1));
printf("strcmp = %d\n", strcmp(s3, "Happy"));
return 0;
}
