#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a[20], n, i, *p;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    p = a;
    // Accessing array elements via pointer arithmetic
    printf("Elements are: ");
    for (i = 0; i < n; i++)
        printf("%d ", *(p + i));
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 5
Enter 5 elements: 10 20 30 40 50
Elements are: 10 20 30 40 50
*/