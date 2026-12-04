#include <stdio.h>
int main()
{
    printf("Roll No: 26P61A05Z6\n");
    int a, b;
    char op;
    printf("Enter a, b and operator (+ - * /): ");
    scanf("%d %d %c", &a, &b, &op);
    switch (op)
    {
    case '+':
        printf("Result = %d", a + b);
        break;
    case '-':
        printf("Result = %d", a - b);
        break;
    case '*':
        printf("Result = %d", a * b);
        break;
    case '/':
        printf("Result = %d", a / b);
        break;
    default:
        printf("Invalid Operator");
    }
    return 0;
}
/*
Output:
Roll No: 26P61A05Z6
Enter a, b and operator: 20 10 +
Result = 30
*/