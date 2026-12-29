//An ATM allows a user a maximum of 3 attempts to enter the correct 4-digit PIN. If they fail 3 times, the card is locked. 
//Q. Write a verification mechanism using a do-while loop to handle the retries. 
#include<stdio.h>
void main()
{
  int i, og_pin, ent_pin;
  printf("Enter the 4-digit original PIN:") ;
  scanf("%d", &og_pin);
  printf("Only 3 attempts are allowed, else the card will be locked. \n") ;
  i=1;
  do
{
printf ("Enter the 4-digit PIN:") ;
  scanf("%d", &ent_pin) ;
  if(og_pin==ent_pin) 
{
printf("The 4-digit PIN is verified! \n") ;
  break;
}
  else
    printf ("The 4-digit PIN is not verified! \n") ;
  i=i+1;
}while (i<4) ;
}
