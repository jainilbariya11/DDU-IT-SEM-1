#include<stdio.h>
int main()
{
    int a[30][30],b[30][30],c[30][30];
   int *p,*q,*r,n;
   int i,j,k;
    p=&a[0][0]; //p=&a;
    q=&b[0][0];
    r=&c[0][0];

    printf("Enter the Matrix size : ");
    scanf("%d",&n);

   
     printf("enter the matrix of a : \n");
    for(i=0;i<n;i++)
    {
         for(j=0;j<n;j++)
         {
            scanf("%d",p+n*i+j);  
         }

    }

      printf("enter the matrix of b : \n");
    for(i=0;i<n;i++)
    {
         for(j=0;j<n;j++)
         {
            scanf("%d",q+n*i+j);
         }
    } 

     printf(" the matrix of a is : \n");
    for(i=0;i<n;i++)
    {
         for(j=0;j<n;j++)
         {
            printf("%d ",*(p+n*i+j));
         }
         printf("\n");
    }

     printf(" the matrix of b is : \n");
    for(i=0;i<n;i++)
    {
         for(j=0;j<n;j++)
         {
            printf("%d ",*(q+n*i+j));
         }
         printf("\n");
    }
   
        for(i=0;i<n;i++)
        {
             for(j=0;j<n;j++)
             {
                 *(r+n*i+j)=0; //c[i][j]=0;
                for(k=0;k<n;k++)
                {
                  *(r+n*i+j)+=*(p+n*i+k) * *(q+n*k+j);
                  //c[i][j]=c[i][j]+a[i][k]*b[k][j];
                 // *(r+n*i+j)=*(r+n*i+j) + *(p+n*i+k) * *(q+n*k+j);
                 

                }
             }
        }

    
     printf(" Matrix Multiplication  is : \n");
    for(i=0;i<n;i++)
    {
         for(j=0;j<n;j++)
         {
            printf("%d ",*(r+n*i+j));
         }
         printf("\n");
    }


    return 0;
}
