#include<stdio.h>
int main(){

    int i,n,positive=0,negative=0,zero=0;

    printf("enter number of element:");
    scanf("%d",&n);

    int arr[n];
    printf("enter elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        if(arr[i]>0)
        {
            positive++;
        }
        else if(arr[i]<0)
        {
            negative++;
        }
        else
        {
        zero++;
        }}
        printf("number of positive element:%d\n",positive);
        printf("number of negative element:%d\n",negative);
        printf("number of zero element:%d\n",zero);

    return 0;
}