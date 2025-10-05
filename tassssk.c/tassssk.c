#include <stdio.h>
int main()
{

float a , b ;
char operator ;
float Result;
label:
printf("\nEnter The First Number =");
scanf("%f", &a);

printf("\nEnter the Operation (+ , - , * , / ,%,)=");
scanf(" %c", &operator);


printf("\nEnter the second Number (b!=0) =" );
scanf("%f", &b);



    


if (operator=='+'){
    Result=a+b;
 
}else if (operator=='-'){
    Result=a - b;
}

else if (operator=='*'){
    Result= a * b;
}

else if (operator=='/'){
    
    if (b==0){
    printf("INFINITY");
    goto label;
     } else{ 
    Result=a /b;}
}else if (operator=='%'){
    Result=(int)a %(int)b;
}else {
printf("Ivaild Operator");
}
printf("Result is %.2f %c %.2f= %.2f\n" ,a,operator, b, Result);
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


