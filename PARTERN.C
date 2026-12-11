#include<stdio.h>
#include<conio.h>
void main()
{
  int i,j,n;
  clrscr();
  for(i=1;i<=4;i++)
  {
	for(n=1;n<=4-i;n++)
	{
	printf("   ");
	}
    for(j=1;j<=(2*i-1);j++)
      {
	printf(" * ");
	}
	printf("\n");
    }
    getch();
}