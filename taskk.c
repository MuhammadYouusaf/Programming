#include <stdio.h>
int main()
{

int a , b;

printf("Enter the first number =");
scanf("%d" , &a);

printf("Enter the second Number =");
scanf("%d" , &b);

int LCM;
int Result;

if (a%2==0 || b%2==0){

    Result = a * b;
    LCM= Result/2;

  printf("The LCM OF %d and %d is = %d\n" , a, b, LCM);  
}else{

    LCM= a * b;
    
printf("The LCM OF %d and %d is = %d \n" , a, b , LCM);
}


   return 0;

}