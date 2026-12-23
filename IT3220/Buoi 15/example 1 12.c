#include <stdio.h>
#include <string.h>
typedef struct student {
    char name[20];
    int age;
    float grade;
} student;
int main(void) {
    struct student s1 = {"Nguyen Le", 19, 8.0f};
    struct student s2;
    s2 = s1; // copies every field
    strcpy(s2.name, "Tran An");
    s2.grade = 9.5f;
    printf("%s, %d, %.1f\n", s1.name, s1.age, s1.grade);
    printf("%s, %d, %.1f\n", s2.name, s2.age, s2.grade);
    return 0;
}
