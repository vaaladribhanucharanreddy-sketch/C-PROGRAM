#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, temp, rev = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
    }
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
Palindrome
*/