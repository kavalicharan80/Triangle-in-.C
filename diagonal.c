#include<stdio.h>
#include<stdlib.h>

int main()
{
    int rows;
    int col;
    printf("Enter no of rows : \n");
    scanf("%d",&rows);
    printf("Enter no of columns : \n");
    scanf("%d",&col);
    for (int i=1;i<=rows;i++)
    {
      for(int j=1;j<=col;j++)
     {
      if(i==1||i==rows||j==1||j==col||i==j)
      {
         printf("* ");
      }
      else
      {
         printf("  ");
      }
     }
     printf("\n");
    
    }
}