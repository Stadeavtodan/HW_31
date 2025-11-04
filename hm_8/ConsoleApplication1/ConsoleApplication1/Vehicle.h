#pragma once
#include <string>
#include <iostream>
#include <fstream>
using namespace std;


class Vehicle
{
protected:
	float price;
	float maxSpeed;
	int releaseDate;
	string name;
	float tireSize;
	int vehicleNumber;

public:
	Vehicle();
	Vehicle(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber);

	virtual ~Vehicle();

	void setPrice(float price);
	void setMaxSpeed(float maxSpeed);
	void setReleaseDate(int releaseDate);
	void setName(string name);
	void setTireSize(float tireSize);
	void setVehicleNumber(int vehicleNumber);

	float getPrice()const;
	float getMaxSpeed()const;
	int getReleaseDate()const;
	string getName()const;
	float getTireSize()const;
	int getVehicleNumber()const;

	virtual void showInfo()const = 0;
	virtual void editPrice() = 0;
	virtual void editMaxSpeed() = 0;
	virtual void save(ofstream& file)const = 0;
	virtual void load(ifstream& file) = 0;
};