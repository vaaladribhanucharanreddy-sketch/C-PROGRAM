#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int x, n, res = 1, i;
    printf("Enter x and n: ");
    scanf("%d %d", &x, &n);
    // Repeated multiplication to find power
    for (i = 0; i < n; i++)
        res = res * x;
    printf("Result = %d", res);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter x and n: 2 3
Result = 8
*/