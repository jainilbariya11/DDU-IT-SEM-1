/*You are given two pointers, p1, which points to the first element and p2,
which points to the last element of the 1D integer array of unknown size.
Write a C program to print the alternate elements from the start and from the
end. Your program should also find the total number of elements of the array.

Examples:
1) if the array contains 1,2,3,4,5,6 the expected output is: 1,6,2,5,3,4
2) if the array contains 11,22,33,44,55 the expected output is: 11,55,22,44,33*/
#include<stdio.h>
int main()
{
	int i,a[10];
	int *p1,*p2;
	p1=&a[0];
	p2=&a[9];
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<5;i++)
	{
		if(i%2==0)
		{
			printf("%d",*(p1+i));
			printf("%d",*(p2-i));
			
		}
		if(i%2!=0)
		{
			printf("%d",*(p1+i));
			printf("%d",*(p2-i));
        }
		
		
	}
	return 0;
}
