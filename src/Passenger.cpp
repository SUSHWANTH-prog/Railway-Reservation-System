
#include "Passenger.h"
#include <iostream>
#include <string>

using namespace std;



using namespace std;


Passenger::Passenger(){
    PassengerName = "";
    PassengerID = 0;
    age = 0;
    gender = ' ';
    BookedTrainNumber = -1;
    SeatNumber = -1;


}

Passenger::Passenger(int PassengerID,string PassengerName,int age,char gender,int BookedTrainNumber,int SeatNumber)
{

    this->PassengerID = PassengerID;
    this->PassengerName = PassengerName;
    this->age = age;
    this->gender= gender;
    this->BookedTrainNumber = BookedTrainNumber;
    this->SeatNumber = SeatNumber;
}

void Passenger::inputPassenger() {
cout<< "Enter  Passenger ID:";
cin >> PassengerID;
cout << "Enter Name";
cin.ignore();
getline(cin, PassengerName);
cout << "Enter Age:\n";
cin >> age;
cout << "Enter : Gender";
cin >> gender;


}

void Passenger::displayPassenger() const{

    cout << "\n" << endl;
    cout << "  ID:" << PassengerID << endl;
    cout << " PassengerName:" << PassengerName << endl;
    cout << " age:" << age << endl;
    cout << " gender:" << gender << endl;
    cout << " BookedTrainNumber" << BookedTrainNumber << endl;
    cout << "SeatNumber" << SeatNumber << endl;
    cout << "\n" << endl;

}


int Passenger:: getID() const{
    return PassengerID;
}


string Passenger::getName() const{
    return PassengerName;
}

int  Passenger:: getAge() const{
    return age;
}

char Passenger:: getGender() const{
    return gender;
}

int Passenger::getBookedTrainNumber() const{
    return BookedTrainNumber;
} 

int Passenger:: getSeatNumber() const{
    return SeatNumber;
}

void Passenger :: setBookedTrainNumber(int TrainNumber){
   
    this->BookedTrainNumber = TrainNumber;
}
 void Passenger :: setSeatNumber(int SeatNumber){
    this->SeatNumber = SeatNumber;
 }
