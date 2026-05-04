#pragma once
#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>

using namespace std;

class Customer {
	private:
		string name;
		string checkInDate;
		string checkOutDate;
		int roomNo;
	public:
		//default constructor
		Customer();
		//parameter constructor
		Customer(string);
		//setters and getters
		void setCheckIn(string);
		void setCheckOut(string);
		void setRoomNo(int);
		string getName();
		int getRoomNo();
		string getCheckIn();
		string getCheckOut();
};

#endif // !CUSTOMER.H
