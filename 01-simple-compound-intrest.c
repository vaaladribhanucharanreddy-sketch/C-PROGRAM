#include <stdio.h>
#include <math.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    float p, r, t, si, ci;
    printf("Enter Principal, Rate, Time: ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    ci = p * pow((1 + r / 100), t) - p;
    printf("Simple Interest = %.2f\n", si);
    printf("Compound Interest = %.2f", ci);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter Principal, Rate, Time: 1000 5 2
Simple Interest = 100.00
Compound Interest = 102.50
*/
