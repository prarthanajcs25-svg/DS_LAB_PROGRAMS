#include<stdio.h>
 int main()
  {
     int a[10],n,key,low,high,mid,i;
     printf("enter number of elements: ");
     scanf("%d",&n);

     printf("enter numbers in sorted order:");
     for(i=0; i<n ; i++)
          scanf("%d", &a[i]);
     low=0;
     high=n-1;
     while(low<=high)
      {
        mid=(low+high)/2;
        if(a[mid]==key)
         {
           printf("found at %d", mid+1);
           return 0;

         }
        else if(a[mid]<key)
           low=mid+1;
        else
           high=mid-1;
     }
     printf("element not found");
     return 0;
  }
