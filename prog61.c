#include<stdio.h>
int main()
{
 int n,count=0;
 scanf("%d",&n);
 int arr[n];
 for(int i=0;i<n;i++)
 {
  scanf("%d",&arr[i]);
 }
 int key;
 scanf("%d",&key);
 for(int i=0;i<n;i++)
 {
  if(arr[i]==key)
  {
  count++;
  }}printf("Count = %d",count);
  }
 
