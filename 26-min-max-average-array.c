#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a[20], n, i, min, max, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    min = a[0];
    max = a[0];
    // Scanning array for extremes and total
    for (i = 0; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];
        if (a[i] > max)
            max = a[i];
        sum = sum + a[i];
    }
    printf("Min = %d\n", min);
    printf("Max = %d\n", max);
    printf("Average = %.2f", (float)sum / n);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 5
Enter 5 elements: 10 20 30 40 50
Min = 10
Max = 50
Average = 30.00
*/