#include<stdio.h>
int main()
{
 int n;
 scanf("%d",&n);
 int arr[n];
 int sum=0;
 float avg;
 for(int i=0;i<n;i++)
 {
  scanf("%d",&arr[i]);
  sum = sum + arr[i];
  avg=sum/n;
 }
printf("Average = %.2f",avg);
}
