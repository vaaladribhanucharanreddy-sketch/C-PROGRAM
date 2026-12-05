#include <stdio.h>
#include <string.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char mainStr[100], sub[50], res[150];
    int pos;
    printf("Enter main string: ");
    scanf("%s", mainStr);
    printf("Enter sub string: ");
    scanf("%s", sub);
    printf("Enter position: ");
    scanf("%d", &pos);
    // Splitting main string and joining sub string in middle
    strncpy(res, mainStr, pos);
    res[pos] = '\0';
    strcat(res, sub);
    strcat(res, mainStr + pos);
    printf("Result = %s", res);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter main string: HelloWorld
Enter sub string: Beautiful
Enter position: 5
Result = HelloBeautifulWorld
*/