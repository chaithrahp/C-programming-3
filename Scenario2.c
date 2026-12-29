//Q. A teacher records attendance for 7 students using 1 for present and 0 for Absent. Write a program to count how many students are present and how many are absent. 
#include<stdio.h>
void main() 
{
  int a[7], i, sum=0;
  for(i=0;i<7;i++) 
{
printf("Enter '1' for present and '0' for absent:") ;
  scanf("%d" , &a[i]);
  if(a[i]==1 || a[i]==0) 
{
sum=sum+a[i];
}
  else
{
printf("Enter either 1 or 0 only! \n") ;
  printf("As per the number of valid inputs i.e '0' or '1', \n") ;
  break;
}
}
  printf("Number of students present is:%d\n", sum) ;
  printf ("Number of students absent is:%d\n", 7-sum) ;
}
