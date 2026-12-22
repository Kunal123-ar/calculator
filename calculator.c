//To form a calculator 
#include<stdio.h>
int main(){
  while(1){
  int x,y,z,ch;
printf("\npress 1, Addition");
printf("\npress 2, Substraction");
printf("\npress 3, Multiplication");
printf("\npress 4, Exit");
printf("\nenter your choice:");
scanf("%d",&ch);

switch (ch){
  case 1:
  printf("enter a two numbers:");
  scanf("%d %d",&x,&y);
  z=x+y;
  printf("%d",z);
  break;
  
  
  case 2:
  printf("enter a two numbers:");
  scanf("%d %d",&x,&y);
  z=x-y;
  printf("%d",z);
   break;
  
  case 3:
  printf("enter a two numbers:");
  scanf("%d %d",&x,&y);
  z=x*y;
  printf("%d",z);
  break;
  
  case 4:
  printf("Exit");
  break;
  default:
  printf("invaid choice");
}
  }
}

  