#include <stdio.h>
int power(int x, int n)
{
    // Power calculated by recursive multiplication
    if (n == 0)
        return 1;
    return x * power(x, n - 1);
}
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int x, n;
    printf("Enter x and n: ");
    scanf("%d %d", &x, &n);
    printf("Result = %d", power(x, n));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter x and n: 2 3
Result = 8
*/