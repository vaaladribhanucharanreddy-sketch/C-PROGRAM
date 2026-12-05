#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b, c, max, min;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    printf("Max = %d\n", max);
    printf("Min = %d", min);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter 3 numbers: 10 25 15
Max = 25
Min = 10
*/
