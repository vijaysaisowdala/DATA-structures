#include <stdio.h>
#include <string.h>

struct student
{
    int rno;
    char name[10];
    int marks;
};

int main()
{
    struct student s1, s2; // s1 = student 1, s2 = student 2

    strcpy(s1.name, "ravi");
    s1.marks = 90;
    s1.rno = 101;

    s2 = s1;  // copy s1 data into s2

    printf("name: %s\nmarks: %d\nrno: %d\n", s2.name, s2.marks, s2.rno);

    return 0;
}

