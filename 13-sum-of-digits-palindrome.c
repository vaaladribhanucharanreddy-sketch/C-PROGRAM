#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, temp, sum = 0, rev = 0, rem;
    printf("Enter number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + rem;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }
    printf("Sum of digits = %d\n", sum);
    if (rev == n)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 121
Sum of digits = 4
Palindrome
*/