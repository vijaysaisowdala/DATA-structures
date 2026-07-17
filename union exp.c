#include <stdio.h>

union student
{
    int rno;
    char name[10];
    float per;
};

int main()
{
    union student s;

    s.rno = 101;
    printf("Roll No: %d\n", s.rno);

    strcpy(s.name, "Aditya");
    printf("Name: %s\n", s.name);

    s.per = 99.00;
    printf("Percentage: %.2f\n", s.per);

    return 0;
}

