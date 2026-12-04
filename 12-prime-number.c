#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, i, temp = 1;
    printf("Enter number: ");
    scanf("%d", &n);
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            temp = 0;
    }
    if (temp == 1)
        printf("Prime");
    else
        printf("Not Prime");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 13
Prime
*/