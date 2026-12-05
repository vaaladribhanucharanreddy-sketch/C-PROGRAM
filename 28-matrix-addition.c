#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &col);
    printf("Enter Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &a[i][j]);
    printf("Enter Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &b[i][j]);
    // Adding corresponding positions of two matrices
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            c[i][j] = a[i][j] + b[i][j];
    printf("Result:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < col; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter rows and cols: 2 2
Enter Matrix A: 1 2 3 4
Enter Matrix B: 5 6 7 8
Result:
6 8
10 12
*/