# Railway Reservation System

A simple console-based Railway Reservation System developed using **C++** and **Object-Oriented Programming (OOP)** concepts.

## Features

- Add train details
- Add passenger details
- Book a train ticket
- Cancel a booked ticket
- Display train information
- Display passenger information
- Automatic seat allocation
- Seat availability management

---

## OOP Concepts Used

- Classes and Objects
- Constructors
- Encapsulation
- Getters and Setters
- Member Functions
- References (Pass by Reference)
- Data Hiding

---

## Project Structure

```
Railway-Reservation-System/
│
├── src/
│   ├── main.cpp
│   ├── Train.h
│   ├── Train.cpp
│   ├── Passenger.h
│   ├── Passenger.cpp
│   ├── Reservation.h
│   ├── Reservation.cpp
│   ├── FileManager.h
│   └── FileManager.cpp
│
└── .gitignore
```

---

## How It Works

1. Enter train details.
2. Enter passenger details.
3. Book a ticket.
4. The system checks seat availability.
5. If seats are available:
   - A seat number is assigned.
   - The passenger's booked train number and seat number are updated.
6. Tickets can also be cancelled, which increases the available seat count.

---

## Sample Output

```
=====================
Railway Reservation System
=====================

1. Enter Train Details
2. Enter Passenger Details
3. Book Ticket
4. Cancel Ticket
5. Display Train Details
6. Display Passenger Details
7. Exit

Enter your choice: 3

Name: Dexter
Age: 22
Gender: M
Train Number: 22882
Seat Number: 1

Booking Successful!
```

---

## How to Compile

Using g++:

```bash
g++ main.cpp Train.cpp Passenger.cpp Reservation.cpp -o RailwayReservation
```

Run the program:

```bash
./RailwayReservation
```

For Windows (MinGW):

```bash
RailwayReservation.exe
```

---

## Future Improvements

Some features that can be added in future versions include:

- File handling to store train and passenger data permanently
- Multiple train management
- Search train by train number
- Passenger search
- Ticket history
- Waiting list
- User authentication
- Better menu interface

---

## Author

**Chikkala Sushwanth**

B.Tech Computer Science Engineering

GitHub: https://github.com/SUSHWANTH-prog
