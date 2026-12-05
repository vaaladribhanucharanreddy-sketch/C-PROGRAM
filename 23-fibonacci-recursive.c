#include <stdio.h>
int fib(int n)
{
    // Recursive definition for nth Fibonacci term
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 7
0 1 1 2 3 5 8
*/