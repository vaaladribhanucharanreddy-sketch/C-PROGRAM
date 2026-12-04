#include <stdio.h>
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b;
    printf("Enter 2 numbers: ");
    scanf("%d %d", &a, &b);
    printf("GCD = %d", gcd(a, b));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter 2 numbers: 12 18
GCD = 6
*/