#include <stdio.h>
struct Student
{
    int roll;
    int marks[5];
};
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    struct Student s[3];
    int i, j, total;
    for (i = 0; i < 3; i++)
    {
        printf("Enter Roll No of Student %d: ", i + 1);
        scanf("%d", &s[i].roll);
        printf("Enter 5 subjects marks: ");
        for (j = 0; j < 5; j++)
            scanf("%d", &s[i].marks[j]);
    }
    // Summing marks stored inside structure array
    for (i = 0; i < 3; i++)
    {
        total = 0;
        for (j = 0; j < 5; j++)
            total = total + s[i].marks[j];
        printf("Student %d Total = %d Avg = %.2f\n", s[i].roll, total, total / 5.0);
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter Roll No: 1
Enter 5 marks: 80 85 90 75 95
Student 1 Total = 425 Avg = 85.00
Student 2 Total = 400 Avg = 80.00
Student 3 Total = 350 Avg = 70.00
*/