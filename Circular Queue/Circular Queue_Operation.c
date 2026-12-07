#include <stdio.h>
#define MAX 5
int front = -1 ;
int rear = -1 ;
int q[MAX];

void insert(int value){
    if ((rear+1)%MAX == front){
        printf("Queue is Overflow!");
        return;
    }

    if(front==-1){
        front=0;
        rear=-1;
    }
    rear=(rear+1)%MAX;
    q[rear]=value;
    printf("The value: %d is inserted",q[rear]);
}
void delete(){
    if(front==-1){
        printf("Queue is underflow!");
        return;
    }
    if(front>rear){
        front=-1;
        rear=-1;
    }
    printf("The Value:%d is deleted",q[front]);
    front=(front+1)%MAX;
}
void display(){
    if(front == -1){
        printf("Queue is underflow!");
        return;
    }
    for(int i = front ; ; i=(i+1)%MAX){
        printf("Value:%d \n",q[i]);
        if(i==rear){
            break;
        }
    }
}
int main()
{
    int choice;
    while (1)
        {
            printf("\n \n Options:\n 1) Insert \n 2) Delete \n 3) Display \n 4)Exit \n");
            printf("Choice:");
            scanf("%d",&choice);
            switch ( choice)
            {
            case 1:
                int value;
                printf("Value:");
                scanf("%d",&value);
                insert(value);
                break;
            case 2:
                delete();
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

