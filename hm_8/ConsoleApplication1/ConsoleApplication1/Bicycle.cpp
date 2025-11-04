#include "Bicycle.h"

Bicycle::Bicycle()
{
}

Bicycle::Bicycle(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber)
	:Vehicle(price, maxSpeed, releaseDate, name, tireSize, vehicleNumber)
{
}

Bicycle::~Bicycle()
{
	cout << "~Bicycle" << name << endl;
}

void Bicycle::showInfo() const
{
	cout << "\t Car \n";
	cout << "Price: " << price << endl;
	cout << "Max speed: " << maxSpeed << endl;
	cout << "Release date: " << releaseDate << endl;
	cout << "Name: " << name << endl;
	cout << "Tire size: " << tireSize << endl;
	cout << "Vehicle number: " << vehicleNumber << "\n\n";
}

void Bicycle::editPrice()
{
	this->price = price;
}

void Bicycle::editMaxSpeed()
{
	this->maxSpeed = maxSpeed;
}

void Bicycle::save(ofstream& file) const
{
	file << "Bicycle\n" << price << endl << maxSpeed << endl << releaseDate << endl
		<< name << endl << tireSize << endl << vehicleNumber << endl;
}

void Bicycle::load(ifstream& file)
{
	file >> price;
	file >> maxSpeed;
	file >> releaseDate;
	file.ignore();
	getline(file, name);
	file >> tireSize;
	file >> vehicleNumber;
}
