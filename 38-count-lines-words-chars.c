#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char text[500];
    int i, lines = 1, words = 1, chars = 0;
    printf("Enter text (use _ for space, end with #):\n");
    scanf("%[^#]", text);
    // Counting separators to find text statistics
    for (i = 0; text[i] != '\0'; i++)
    {
        chars++;
        if (text[i] == ' ')
            words++;
        if (text[i] == '\n')
            lines++;
    }
    printf("Lines = %d\n", lines);
    printf("Words = %d\n", words);
    printf("Characters = %d", chars);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter text: Hello World
C Programming#
Lines = 2
Words = 3
Characters = 25
*/