#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a[10][10], r, col, i, j;
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &col);
    printf("Enter Matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < col; j++)
            scanf("%d", &a[i][j]);
    // Interchanging rows with columns
    printf("Transpose:\n");
    for (i = 0; i < col; i++)
    {
        for (j = 0; j < r; j++)
            printf("%d ", a[j][i]);
        printf("\n");
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter rows and cols: 2 2
Enter Matrix: 1 2 3 4
Transpose:
1 3
2 4
*/