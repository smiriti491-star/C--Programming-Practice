#include<stdio.h>
int main(){

 int i,n,search,found=0;
 
 printf("enter number of elements:");
 scanf("%d",&n);

 int arr[n];
 printf("enter elements:");
 for(i=0;i<n;i++)
 {
    scanf("%d",&arr[i]);
 }
 printf("enter number to search");
 scanf("%d",&search);

 for(i=0;i<n;i++)
 {
    if(arr[i]==search)
    {
        found=1;
        printf("element found at position %d\n",i+1);
    }}
if (found==0)
{printf("element not found");
}

    return 0;
}