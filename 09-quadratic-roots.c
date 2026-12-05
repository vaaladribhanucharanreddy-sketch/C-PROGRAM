#include <stdio.h>
#include <math.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    float a, b, c, d, r1, r2;
    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    d = b * b - 4 * a * c;
    if (d >= 0)
    {
        r1 = (-b + sqrt(d)) / (2 * a);
        r2 = (-b - sqrt(d)) / (2 * a);
        printf("Root1 = %.2f\n", r1);
        printf("Root2 = %.2f", r2);
    }
    else
        printf("Imaginary Roots");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter a, b, c: 1 -3 2
Root1 = 2.00
Root2 = 1.00
*/
