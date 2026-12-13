#include <stdio.h>
#define MAX 5
int top = -1;
int stack[MAX] = {};
void push()
{

    if (top == MAX - 1)
    {
        printf("stack overflow");
    }
    else
    {
        top += 1;
        stack[top] = data;
        printf("value inserted successfully");
    }
}
void pop()
{
    if (top == -1)
    {
        printf("stack underflow");
    }
    else
    {
        top -= 1;
    }
}
void display()
{
    if (top == -1)
    {
        printf("stack is empty");
    }
    for (int i = top; i > 0; i--)
    {
        printf("%d", stack[i]);
    }
}
void peak()
{
    if (top == -1)
    {
        printf("Stack underflow");
    }
    else
    {
        printf("%d", top);
    }
}
int main()
{

    while (!isempty)
    {

        printf("Enter value :\n 1. type 1 for push \n 2. type 2 for pop \n 3. type 3 to display \n 4. type 4 to get peak \n 5. type 5 to exit");
    int case;
        scanf("%d", case);
        switch (case) {
            case 1:
        push();
    case 2:
        pop();
    case 3:
        display();
    case 4:
        peak();

    case 5:
        break;
    }
}
return 0;
}