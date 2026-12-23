#include <stdio.h>

struct student {
    char name[20];
    int age;
    float whatever;
};

struct student s1;
struct s2 = {"Nguyen LE", 19, 8.0f};

s1 = s2; //copies every field;
s1 == s2; //output error, you must compare field by field;

int main()[{

}
