#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int n, bin[8], i = 0, j;
    printf("Enter number (0-255): ");
    scanf("%d", &n);
    if (n == 0)
        printf("0");
    while (n > 0)
    {
        bin[i] = n % 2;
        n = n / 2;
        i++;
    }
    printf("Binary = ");
    for (j = i - 1; j >= 0; j--)
        printf("%d", bin[j]);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter number: 13
Binary = 1101
*/