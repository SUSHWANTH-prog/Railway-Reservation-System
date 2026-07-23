#include<iostream>

#include<string>
#include"Reservation.h"

bool Reservation::bookTicket(Passenger &p,Train&t){
int x = t.getAvl();
 int y = t.getTotal();
 int z;
 int w = t.getNumber();
if(x<=0){
    return false;
}
else {
   t.bookSeat();
   z = y - x + 1;//formula for calculating seat number
    p.setSeatNumber(z);//passenger seat number
    p.setBookedTrainNumber(w);//train number
   
//print ticket
cout <<"Name:" << p.getName() << endl;
cout << "age:" << p.getAge() << endl;
cout << "gender" << p.getGender() << endl;
cout << "your train number is:"<< w << endl;
cout << "your seat number is:" << z << endl;
cout << "thank you" << endl;



 return true;
}
}

void Reservation::cancelTicket(Passenger &p,Train &t)
{

 int x = p.getBookedTrainNumber();
 
if(x==-1){
    cout << "No Ticket Found" << endl;

}
else{
    t.cancelSeat();
    p.setBookedTrainNumber(-1);
    p.setSeatNumber(-1);
    cout << "Ticket Cancelled Successfully"<< endl;

    
}


}







