#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    float c, f;
    printf("Enter Celsius: ");
    scanf("%f", &c);
    f = (c * 9 / 5) + 32;
    printf("Fahrenheit = %.2f", f);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter Celsius: 37
Fahrenheit = 98.60
*/
