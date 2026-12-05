#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, fact = 1, i;
    printf("Enter number: ");
    scanf("%d", &n);
    // Multiplying numbers in loop for factorial
    for (i = 1; i <= n; i++)
        fact = fact * i;
    printf("Factorial = %d", fact);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 5
Factorial = 120
*/