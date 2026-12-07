#include <stdio.h>
#include <ctype.h>
int stack[20];
int top=-1;
void push(int x)
{
    stack[top++]=x;
}
int pop()
{
    return stack[top--];
}
int main()
{
    char exp[20],c;
    int op1,op2,result,i;
    printf("Enter infix expression");
    scanf("%s",&exp);
    for(i=0;exp[i]!='\0';i++)
    {
        c=exp[i];
        if(isdigit(c))
            push(c-'0');
        else
        {
            op2=pop();
            op1=pop();
            switch(c)
            {
            case '+':
                result=op1+op2;
                break;
             case '-':
                result=op1-op2;
                break;
             case '*':
                result=op1*op2;
                break;
             case '/':
                result=op1/op2;
                break;
             case '%':
                result=op1%op2;
                break;
            case '^':
                result=op1^op2;
                break;
             default:
                continue;
            }
            push(result);
        }
    }printf("result=%d",pop());
     return 0;
}
