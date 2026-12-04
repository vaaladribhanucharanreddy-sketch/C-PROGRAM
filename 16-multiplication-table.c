#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, rows, i;
    printf("Enter number and rows: ");
    scanf("%d %d", &n, &rows);
    for (i = 1; i <= rows; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number and rows: 5 3
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
*/