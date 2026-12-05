#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int y;
    printf("Enter year: ");
    scanf("%d", &y);
    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
        printf("Leap Year");
    else
        printf("Not Leap Year");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter year: 2024
Leap Year
*/
