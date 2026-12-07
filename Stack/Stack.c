#include <stdio.h>
#define Max 5
int top=-1;
int stack[Max];

void push()
{
    if (top == Max - 1)
    printf("The stack is in overflow condition");

    else{
        top ++ ;
        printf("Enter value to push:");
        scanf("%d", &stack[top]);
    }
}

void pop()
{
    if (top == - 1)
    printf("The stack is in Underflow condition");

    else{
        printf(" Top element %d is deleted",stack[top]);
        top = top - 1;
        }
}

void display()
{
    if (top == - 1)
    printf("The stack is in Underflow condition");

    else{
        for(int i = 0; i <= top ; i++)
        printf(" stack[%d] = %d \n",i ,stack[i]);
        }
}
int main()
{
    int choice;
    while (1)
        {
            printf("\n \n Options:\n 1) Pop \n 2) Push \n 3) Display \n 4)Exit \n");
            printf("Enter the choice:");
            scanf("%d",&choice);
            switch ( choice)
            {
            case 1:
                pop();
                break;
            case 2:
                push();
                break ;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting the function");
                return 0;
            default :
                printf("Enter the valid choice !");
            }
        }
        return 0;
}





