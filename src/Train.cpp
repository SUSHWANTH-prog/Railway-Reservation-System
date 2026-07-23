
#include "Train.h"
#include <iostream>
#include <string>

using namespace std;



using namespace std;


Train::Train(){
    trainName = "";
    trainNumber = 0;
    source = "";
    destination = "";
    totalSeats = 0;
    availableSeats = 0;
}

Train::Train(string trainName,int trainNumber,string source,string destination,int totalSeats,int availableSeats){

    this->trainName = trainName;
    this->trainNumber = trainNumber;
    this->source = source;
    this->destination= destination;
    this->totalSeats = totalSeats;
    this->availableSeats = availableSeats;
}

void Train::inputTrain() {
cout<< "Enter source";
cin >> source;
cout << "Enter destination";
cin >> destination;
cout << "Enter trainNumber:\n";
cin >>  trainNumber;
cin.ignore();
cout << "Enter trainName:\n";
getline(cin,trainName);
cout << "Enter totalSeats\n";
cin >> totalSeats;
availableSeats = totalSeats;

}

void Train::displayTrain() const{

    cout << "\n" << endl;
    cout << "  source:" << source << endl;
    cout << " destination:" << destination << endl;
    cout << "  trainNumber:" << trainNumber << endl;
    cout << " trainName:" << trainName << endl;
    cout << "totalSeats:" << totalSeats << endl;
    cout << "AvailableSeats:" << availableSeats << endl;
    cout << "\n" << endl;
}


string Train:: getName() const{
    return  trainName;
}
int Train:: getNumber () const {
    return trainNumber ;
}
 string Train:: getSource() const {
    return source;
}
string Train:: getDest() const {
    return destination;
}
int Train:: getTotal() const {
    return totalSeats;
}
int Train:: getAvl() const {
    return availableSeats;
}

bool Train :: bookSeat() {
    if (availableSeats > 0)
{
    availableSeats --;
    return true;
}

else{
    return false;
}


}

void Train :: cancelSeat(){
    
    if(availableSeats < totalSeats){
      availableSeats ++;
    }



    }
