

#ifndef Passenger_H
#define Passenger_H



#include<string>

using namespace std;

class Passenger{
    private:
    int PassengerID;
    string PassengerName;
    int age;
    char gender;
    int BookedTrainNumber;
    int SeatNumber;


public:
Passenger();
Passenger(int PassengerID,string PassengerName,int age,char gender,int BookedTrainNumber,int SeatNumber);

int getID() const;

string getName() const;

int getAge() const;

char getGender() const;

int getBookedTrainNumber() const;

int getSeatNumber() const;


void setBookedTrainNumber(int trainNumber);
void setSeatNumber(int SeatNumber);

void inputPassenger();
void displayPassenger() const;




};



#endif

