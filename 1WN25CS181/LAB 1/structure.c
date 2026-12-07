#include <stdio.h>
#include <string.h>
typedef struct student
{
    char name[20];
    int usn;
    float marks;
}STUDENT;
int main()
{
    STUDENT s[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter details of student%d\n",i+1);
        printf("Enter name:");
        scanf("%s",s[i].name);
         printf("Enter usn:");
        scanf("%d",&s[i].usn);
         printf("Enter marks:");
        scanf("%f",&s[i].marks);
    }
    printf("Student details");
    for(int i=0;i<3;i++)
    {
        printf("Student %d",i);
        printf("%s",s[i].name);
        printf("%d",s[i].usn);
        printf("%f",s[i].marks);
    }
}
