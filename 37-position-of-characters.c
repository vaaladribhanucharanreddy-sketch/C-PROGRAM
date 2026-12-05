#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char s[100], ch;
    int i, pos = -1;
    printf("Enter string: ");
    scanf("%s", s);
    printf("Enter character to search: ");
    scanf(" %c", &ch);
    // Scanning string for first occurrence
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ch)
        {
            pos = i;
            break;
        }
    }
    printf("Position = %d", pos);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter string: Hello
Enter character: l
Position = 2
*/