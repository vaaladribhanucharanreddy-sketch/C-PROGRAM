#include <stdio.h>
int fact(int n)
{
    if (n <= 1)
        return 1;
    return n * fact(n - 1);
}
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf("Factorial = %d", fact(n));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 5
Factorial = 120
*/