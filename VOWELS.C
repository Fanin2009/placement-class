#include<stdio.h>
#include<conio.h>
void main()
{
char let;
clrscr();
printf("enter any lrtters:");
scanf("%c",&let);
if(let=='a'||let=='e'||let=='i'||let=='o'||let=='u')
{
printf("vowels");
}
else
{
printf("consonant");
}
}