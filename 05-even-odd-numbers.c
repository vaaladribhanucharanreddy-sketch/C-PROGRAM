#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    (n % 2 == 0) ? printf("Even") : printf("Odd");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 7
Odd
*/
