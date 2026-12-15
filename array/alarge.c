#include<stdio.h>
int main(){

    int i,n,largest;

    printf("enter number of elements:");
    scanf("%d",&n);

    int arr[n];

    printf("enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    largest = arr[0];
    for(i=1;i<n;i++)
    {
     if(arr[i]>largest)
    {
    largest = arr[i];
    }}
    printf("LARGEST ELEMENT = %d",largest);

 return 0;
}