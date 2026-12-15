// Program to perform a stack operation
#include <stdio.h>

int push(int stack[], int top , int max, int value)
{
    if (top == max - 1)
    {
        printf("Stack overflow, it cannot push %d right now.",value);
    }
    else
    {
        top++;
        stack[top]=value;
        printf("Pushed %d \n",value);

    }

    return top;
}

int pop(int stack[],int top)
{
    if (top == -1)
    {
        printf("Stack underflow , it cannot pop any value as stack is empty. \n Push an element first \n");
    }
    else
    {
        printf("Popped %d \n" stack[top]);
        top--;

    }

    return top;
}

void peek(int stack[],int top)
{
    if (top == -1)
    {
        printf("Stack is empty, There is nothin to peek at \n Push an element first \n");
    }
    else
    {
        printf("The Current Top value is  %d \n",stack[top]);
    }
}

void display(int stack[],int top)
{
    if (top == -1)
    {
        printf("The stack is empty !");
    }
    else
    {
        printf("The stack has : \n");
        for(int i=stack[top] ; i >=0 ; i--)
        {
            printf("%d\n",stack[i]);
        }
    }
}

int main()
{
    int max , choice , value , top = -1;
    printf("Enter the maximum number of value the stack can have : ");
    scanf("%d\n",%max);

    while (1)
    {
        printf("\n-----STACK MENU-----\n\n1. Push \n\n2. Pop \n\n3. Peek\n\n4. Display \n\n5. Exit \n\n);
        switch(choice)
        {
        case 1 :
            printf("Enter the value to push : ");
            scanf("%d",&value);
            top=push(stack, top, max, value);
            break;

        case 2 :
            top= pop(stack,top);
            top--;
            break;
        case 3 :
            peek(stack,top)

        }
    }


}
