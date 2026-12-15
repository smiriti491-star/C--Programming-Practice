#include<stdio.h>
int main(){

    int n,i,search,found=0;

    printf("enter number of elements:");
    scanf("%d",&n);

    int arr[n];
    printf("enter elements");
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
          found = 1;
          printf("element found at index %d",i);
break;
        }}
     if(found==0)
     {
        printf("element not found");
    }
    return 0;  
}