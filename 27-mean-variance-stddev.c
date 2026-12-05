#include <stdio.h>
#include <math.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a[20], n, i;
    float mean = 0, var = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
        mean = mean + a[i];
    mean = mean / n;
    // Measuring spread around the average
    for (i = 0; i < n; i++)
        var = var + (a[i] - mean) * (a[i] - mean);
    var = var / n;
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", var);
    printf("SD = %.2f", sqrt(var));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 5
Enter 5 elements: 10 20 30 40 50
Mean = 30.00
Variance = 200.00
SD = 14.14
*/