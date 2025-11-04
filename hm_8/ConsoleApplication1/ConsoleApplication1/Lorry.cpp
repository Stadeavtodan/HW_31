#include "Lorry.h"

Lorry::Lorry()
{
}

Lorry::Lorry(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber)
	:Vehicle(price, maxSpeed, releaseDate, name, tireSize, vehicleNumber)
{
}

Lorry::~Lorry()
{
	cout << "~Lorry" << name << endl;
}

void Lorry::showInfo() const
{
	cout << "\t Car \n";
	cout << "Price: " << price << endl;
	cout << "Max speed: " << maxSpeed << endl;
	cout << "Release date: " << releaseDate << endl;
	cout << "Name: " << name << endl;
	cout << "Tire size: " << tireSize << endl;
	cout << "Vehicle number: " << vehicleNumber << "\n\n";
}

void Lorry::editPrice()
{
	this->price = price;
}

void Lorry::editMaxSpeed()
{
	this->maxSpeed = maxSpeed;
}

void Lorry::save(ofstream& file) const
{
	file << "Lorry\n" << price << endl << maxSpeed << endl << releaseDate << endl
		<< name << endl << tireSize << endl << vehicleNumber << endl;
}

void Lorry::load(ifstream& file)
{
	file >> price;
	file >> maxSpeed;
	file >> releaseDate;
	file.ignore();
	getline(file, name);
	file >> tireSize;
	file >> vehicleNumber;
}