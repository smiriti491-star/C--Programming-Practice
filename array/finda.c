#include<stdio.h>
int main(){

    int n,i,search,found=0;

    printf("enter number of elements:");
    scanf("%d",&n);

    int arr[n];
    printf("enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(search==arr[i])
        found=1;
        else
        found=0;
    }
    printf("searched element = %d",arr[i]);
    
    return 0;
}