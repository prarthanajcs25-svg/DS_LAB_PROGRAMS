#include <stdio.h>
#include <process.h>
#define max 5
int stack[max];
int top=-1;
void push()
{
    if(top==max-1)
        printf("Stack overflow");
    else
        {
            int value;
            printf("Enter value to be added");
            scanf("%d",&value);
            top++;
            stack[top]=value;
        }
}
void  pop()
{
    if(top==-1)
        printf("Stack underflow");
    else
    {
       printf("Deleted value %d\n ",stack[top]);
       top--;
    }

}
void display()
{
    if(top==-1)
        printf("Stack empty");
    else
    {
        for(int i=top;i>=0;i--)
            printf("%d\n",stack[top]);
    }
}
int main()
{
    int choice;
    while (1)
    {
        printf("1 push  2 pop  3 display  4 exit");
        printf("\nEnter your choice");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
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
