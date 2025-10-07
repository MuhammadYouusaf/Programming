#include <stdio.h>
int main()
{
int pedestrians=0;
int Ticket_price=60;
int Seat_booked=0;
int total_price=0;
while (Seat_booked<=15){
  
 pedestrians++;
if (pedestrians%4==0){

  Seat_booked++;
 
  
  

total_price=Seat_booked*Ticket_price;
printf("pedestrians %d Take a Ticket .\n" , pedestrians);
printf("Seat Booked %d.\n" , Seat_booked);

}

}

printf("Total Balanced is  %d\n" , total_price);
printf("Bus is Full . Booking Closed\n");
return 0;
}