#include<stdio.h>
int add(int x,int y){printf("\n%d",x+y);}
int sub(int x,int y){printf("\n%d",x-y);}
int checkAAndB(int x,int y){printf("\n%d",x==y);}
int main()
{
 int a,b;
 scanf("%d%d",&a,&b);
 add(a,b);
 add(a,b);
 sub(a,b);
 checkAAndB(a,b);
}
