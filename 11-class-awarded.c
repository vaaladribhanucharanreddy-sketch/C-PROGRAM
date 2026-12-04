#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    float per;
    printf("Enter percentage: ");
    scanf("%f", &per);
    if (per < 40)
        printf("Failed");
    else if (per < 60)
        printf("Second Class");
    else if (per < 70)
        printf("First Class");
    else
        printf("Distinction");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter percentage: 75
Distinction
*/