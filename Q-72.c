#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    int marks;
};

void display(struct student s[]);

int main()
{
    struct student s[10];
    int i;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter information of student %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s);

    return 0;
}

void display(struct student s[])
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i = 0; i < 10; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll Number = %d", s[i].rollno);
            printf("\nName = %s", s[i].name);
            printf("\nMarks = %d\n", s[i].marks);
        }
    }
}