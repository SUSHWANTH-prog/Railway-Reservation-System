
#ifndef TRAIN_H
#define TRAIN_H
#include<string>

using namespace std;

class Train{
private:
string trainName;
int trainNumber;
string source;
string destination;
int  availableSeats;
int totalSeats ;




public:
Train();
Train(string trainName,int trainNumber,string Source,string Dest,int Total,int Avl);

string getName() const;
  
int getNumber () const;


string getSource() const;

string getDest() const;

int getTotal() const;

int getAvl() const;

void inputTrain() ;

void displayTrain() const;

bool bookSeat();

void cancelSeat();








};


#endif