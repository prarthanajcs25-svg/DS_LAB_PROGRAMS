#include <stdio.h>
#include <stdlib.h>
#define max 5
int queue[max];
int front=-1;
int rear=-1;

void insert()
{
    if(front==-1 && rear==max-1)
    {
        printf("Queue overflow");
        return;
    }
    if(front==-1)
        front=rear=0;
    else if(rear==max-1 && front!=0)
        rear=0;
    else
        rear++;

    printf("Enter element to be inserted : ");
    scanf("%d",&queue[rear]);

}

void delete()
{
    if(front==-1)
    {
        printf("Queue underflow");
        return;
    }
    printf("Deleted : %d",queue[front]);
    if(front==rear)
        front=rear=-1;
    else if(front==max-1)
        front=0;
    else
        front++;
}

void display()
{
    if(front==-1)
    {
        printf("Queue underflow");
        return;
    }
    if(rear>=front)
    {
       for(int i=front;i<=rear;i++)
        printf("%d\n",queue[i]);
    }
    else
    {
        for(int i=front;i<=max;i++)
        printf("%d\n",queue[i]);
        for(int i=0;i<=rear;i++)
        printf("%d\n",queue[i]);
    }

}

int main()
{
    int choice;
    while (1)
    {
        printf("\n1 insert  2 delete  3 display  4 exit");
        printf("\nEnter your choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            insert();
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice");
        }
    }
    return 0;
}


