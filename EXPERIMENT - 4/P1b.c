#include<stdio.h>
int main()
{
  int i,j;

  //Prints the number of rows
  for(i=1;i<=5;i++)
  {
    for(j=1;j<=i;j++)
    {
       printf("%d",j);
    }

   //Moves to the nxt line
    printf("\n");
  }

  return 0;
}
