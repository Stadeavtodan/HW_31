#pragma once
#include "Vehicle.h"
#include "Car.h"
#include "Bicycle.h"
#include "Lorry.h"
#include <vector>
#include <fstream>
#include <string>
#include <iostream>
#include <algorithm>

class Garage
{
private:
	vector<Vehicle*> array;

public:
	Garage();
	~Garage();

	void showInfo()const;

	void saveToFile(const string& filename)const;
	void loadFromFile(const string& filename);
	void addVehicle(Vehicle* v);
	void deleteVehicle(const int& vehicleNumber);

	void searchByType(const string& type)const;
	void searchByNumber(const int& num)const;
	void searchByTypeAndSpeed(const string& type, float speed)const;

	void sortBySpeed(const bool& ascending);
};