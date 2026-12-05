#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", a + b);
    printf("Sub = %d\n", a - b);
    printf("Mul = %d\n", a * b);
    printf("Div = %d\n", a / b);
    printf("Mod = %d", a % b);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter a and b: 20 10
Sum = 30
Sub = 10
Mul = 200
Div = 2
Mod = 0
*/
