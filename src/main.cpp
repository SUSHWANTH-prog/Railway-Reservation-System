#include<iostream>
#include"Train.h"
#include"Passenger.h"
#include"Reservation.h"

using namespace std;

int main(){

    Train t;
    Passenger p;
    Reservation r;

while(true){
 
   cout << "1.Enter Train Details: " << endl;
cout << "2. Enter Passenger Details:" <<endl;
cout << "3. Book Ticket: " <<endl;
cout  << "4. Cancel Ticket" <<endl;
cout  <<  "5. Display Train Details: " <<endl;
cout  <<  "6. Display Passenger Details:" << endl;
cout  <<  "7. Exit" <<endl;
int choice;
cout << "Enter your Choice:"<<endl;
cin >> choice;

switch(choice){


    case 1 :
    t.inputTrain();
    cout << endl;
    break;

    case 2  :
    p.inputPassenger();
     cout << endl;
    break;
    
    case 3 :
    r.bookTicket(p,t);
     cout << endl;
    break;

    case 4:
    r.cancelTicket(p,t);
     cout << endl;
    break;

    case 5:
    t.displayTrain();
     cout << endl;
    break;
 
    case 6:
    p.displayPassenger();
     cout << endl;
    break;

    case 7:
    return 0;

    default:
    cout << "Invalid Choice"<< endl;


}

}


}
