#include <stdio.h>
void swapValue(int a, int b)
{
    int t;
    // Local copy swap that does not affect caller
    t = a;
    a = b;
    b = t;
    printf("Inside Call by Value: %d %d\n", a, b);
}
void swapRef(int *a, int *b)
{
    int t;
    // Address based swap that changes original variables
    t = *a;
    *a = *b;
    *b = t;
}
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    swapValue(x, y);
    printf("After Call by Value: %d %d\n", x, y);
    swapRef(&x, &y);
    printf("After Call by Reference: %d %d", x, y);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter x and y: 10 20
Inside Call by Value: 20 10
After Call by Value: 10 20
After Call by Reference: 20 10
*/