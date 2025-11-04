#include "Car.h"

Car::Car()
{
}

Car::Car(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber) 
	:Vehicle(price, maxSpeed, releaseDate, name, tireSize, vehicleNumber)
{
}

Car::~Car()
{
	cout << "~Car" << name << endl;
}

void Car::showInfo() const
{
	cout << "\t Car \n";
	cout << "Price: " << price << endl;
	cout << "Max speed: " << maxSpeed << endl;
	cout << "Release date: " << releaseDate << endl;
	cout << "Name: " << name << endl;
	cout << "Tire size: " << tireSize << endl;
	cout << "Vehicle number: " << vehicleNumber << "\n\n";

}

void Car::editPrice()
{
	this->price = price;
}

void Car::editMaxSpeed()
{
	this->maxSpeed = maxSpeed;
}

void Car::save(ofstream& file) const
{
	file << "Car\n" << price << endl << maxSpeed << endl << releaseDate << endl 
		<< name << endl << tireSize << endl << vehicleNumber << endl;
}

void Car::load(ifstream& file)
{
	file >> price;
	file >> maxSpeed;
	file >> releaseDate;
	file.ignore();
	getline(file, name);
	file >> tireSize;
	file >> vehicleNumber;
}
