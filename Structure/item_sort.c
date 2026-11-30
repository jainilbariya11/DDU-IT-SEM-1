#include<stdio.h>
#include<string.h>

struct item
{
  int i_no;
  char name[20];
  int price;
};

void main()
{
struct item it[10],t;
int n,i,j,flag=0,a;

printf("\nHow many item :");
scanf("%d",&n);

for(i=0;i<n;i++)
{
   printf("\nEnter no, name and price of item :");
   scanf("\n%d %s %d",&it[i].i_no,it[i].name,&it[i].price);
}
for(i=0;i<n-1;i++)
{
  for(j=i+1;j<n;j++)
   {
     if(strcmp(it[i].name,it[j].name)>0)
{
t=it[i];
it[i]=it[j];
it[j]=t;
     }
   }
}
printf("\nAfter sorting the item list is :");
for(i=0;i<n;i++)
 {
   printf("\n%d %s %d",it[i].i_no,it[i].name,it[i].price);
 }
}
