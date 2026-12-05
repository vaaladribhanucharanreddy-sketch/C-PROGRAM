#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b, c, temp;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }
    if (b > c)
    {
        temp = b;
        b = c;
        c = temp;
    }
    if (a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }
    printf("Ascending: %d %d %d", a, b, c);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter 3 numbers: 30 10 20
Ascending: 10 20 30
*/
