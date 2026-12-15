#include<stdio.h>
int main(){

    int i,n,sum=0;
    float avg;

    printf("enter number of elements:");
    scanf("%d",&n);

     int arr[n];

             printf("enter elements :");

     for(i=0;i<n;i++)
     {
        scanf("%d",&arr[i]);
     }

          for(i=0;i<n;i++)
 {
    sum = sum + arr[i];
 }
 printf("%d",sum);
 avg=(float)sum/n;
 printf("Average = %f",avg);

 return 0;
}