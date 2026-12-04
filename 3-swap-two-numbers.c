#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b, temp;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("After Swap: a = %d b = %d", a, b);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter a and b: 10 20
After Swap: a = 20 b = 10
*/