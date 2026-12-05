#include <stdio.h>
#include <string.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    char str[100];
    int pos, n, i;
    printf("Enter string: ");
    scanf("%s", str);
    printf("Enter position and n: ");
    scanf("%d %d", &pos, &n);
    // Shifting remaining characters left to erase part
    for (i = pos; str[i + n] != '\0'; i++)
        str[i] = str[i + n];
    str[i] = '\0';
    printf("Result = %s", str);
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter string: HelloWorld
Enter position and n: 5 5
Result = Hello
*/