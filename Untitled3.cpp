#include <stdio.h>

struct Student
{
    char name[50];
    int m1, m2, m3;   // 3 subject marks
    float total, avg;
};

int main()
{
    int n, i;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    // Input details
    for (i = 0; i < n; i++)
    {
        printf("Enter name and 3 subject marks of student %d:\n", i + 1);
        scanf("%s %d %d %d", s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
    }

    // Calculate and display total & average
    for (i = 0; i < n; i++)
    {
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].avg = s[i].total / 3.0;

        printf("Student %d Total = %.2f, Average = %.2f\n",
               i + 1, s[i].total, s[i].avg);
    }

    return 0;
}

