#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, a = 0, b = 1, c, i;
    printf("Enter n: ");
    scanf("%d", &n);
    // Iterative generation of Fibonacci sequence
    printf("%d %d ", a, b);
    for (i = 3; i <= n; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 7
0 1 1 2 3 5 8
*/