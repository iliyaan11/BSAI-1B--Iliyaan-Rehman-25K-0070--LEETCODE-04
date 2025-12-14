#include <stdio.h>

struct Student{
    int age;
    char firstName[51];
    char lastName[51];
    int standard;
};

int main(){
    struct Student student;
    scanf("%d",&student.age);
    scanf("%s",student.firstName);
    scanf("%s",student.lastName);
    scanf("%d",&student.standard);
    printf("%d %s %s %d",student.age,student.firstName,student.lastName,student.standard);
    return 0;
}

