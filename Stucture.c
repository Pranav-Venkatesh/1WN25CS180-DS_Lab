#include <stdio.h>
typedef stuct
{
    char usn[10];
    char name[25];
    int marks;
}student ;

int main()
{
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    student students[n];

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d:\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", students[i].name);

        printf("Enter Marks: ");
        scanf("%d", &students[i].marks);

        printf("Enter USN: ");
        scanf("%s", students[i].usn);
    }

    printf("\n--- Student Details ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %d\n", students[i].marks);
        printf("USN: %s\n", students[i].usn);
    }

    return 0;
}
