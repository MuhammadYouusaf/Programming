#include <stdio.h>

int main()
{

float a , b ;
char operand ;
float Result;
label:
printf("\nEnter The First Number =");
scanf("%.2f", &a);

printf("\nEnter the Operation (+ , - , *,% , / ,)=");
scanf(" %c" , &operand);


printf("\nEnter the second Number (b!=0) =" );
scanf("%.2f", &b);



    


if (operand=='+'){
    Result=a+b;
 
}else if (operand=='-'){
    Result=a - b;
}

else if (operand=='*'){
    Result= a * b;
}

else if (operand=='/'){
    
    if (b==0){
    printf("INFINITY");
     } else{ 
    Result=a /b;}

     }else {
printf("Ivaild Operator");
}
printf("Result is %.2f %c %.2f= %.2f\n" ,a,operand, b, Result);
char again;
printf("Do You Want To Perfom Calculation again(Y/N) :");
scanf(" %c" , &again);

if (again=='Y'){
    goto label;

}else if(again == 'N') {
    printf("Calculator exited");
}
else
printf("You enter invalid charcter.");
    return 0;
}