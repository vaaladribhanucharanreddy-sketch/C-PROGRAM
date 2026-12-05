#include <stdio.h>
#include <string.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char s[100];
    int i, len, flag = 1;
    printf("Enter string: ");
    scanf("%s", s);
    len = strlen(s);
    // Comparing mirror positions of string
    for (i = 0; i < len / 2; i++)
    {
        if (s[i] != s[len - 1 - i])
            flag = 0;
    }
    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter string: madam
Palindrome
*/