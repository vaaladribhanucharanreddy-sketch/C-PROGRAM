#include <stdio.h>
#include <string.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char s[10][20], temp[20];
    int n, i, j;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++)
        scanf("%s", s[i]);
    // Ordering strings by dictionary comparison
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(s[i], s[j]) > 0)
            {
                strcpy(temp, s[i]);
                strcpy(s[i], s[j]);
                strcpy(s[j], temp);
            }
        }
    }
    printf("Sorted Strings:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", s[i]);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter n: 3
Enter 3 strings: banana apple mango
Sorted Strings:
apple
banana
mango
*/