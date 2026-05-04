#pragma once
#ifndef ROOM_H
#define ROOM_H

#include <iostream>

using namespace std;

class Room {
	private:
		int roomNo;
		string type;
		double price;
		bool isAvailable;
	public:
		//default constructor
		Room();
		//parameter constructor
		Room(int, string, double, bool);
		//setters and getters
		int getRoomNo();
		string getType();
		bool getIsAvailable();
		double getPrice();
		void setIsAvailable(bool);
};

#endif // !ROOM.H

