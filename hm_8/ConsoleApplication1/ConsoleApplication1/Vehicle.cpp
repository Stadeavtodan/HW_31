#include "Vehicle.h"

Vehicle::Vehicle()
{
    price = 0;
    maxSpeed = 0;
    releaseDate = 0;
    name = "undefined";
    tireSize = 0;
    vehicleNumber = 0;
}

Vehicle::Vehicle(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber)
{
    this->price = price;
    this->maxSpeed = maxSpeed;
    this->releaseDate = releaseDate;
    this->name = name;
    this->tireSize = tireSize;
    this->vehicleNumber = vehicleNumber;
}

Vehicle::~Vehicle()
{
    cout << "~Vehicle" << name << endl;
}

void Vehicle::setPrice(float price)
{
    this->price = price;
}

void Vehicle::setMaxSpeed(float maxSpeed)
{
    this->maxSpeed = maxSpeed;
}

void Vehicle::setReleaseDate(int releaseDate)
{
    this->releaseDate = releaseDate;
}

void Vehicle::setName(string name)
{
    this->name = name;
}

void Vehicle::setTireSize(float tireSize)
{
    this->tireSize = tireSize;
}

void Vehicle::setVehicleNumber(int vehicleNumber)
{
    this->vehicleNumber = vehicleNumber;
}

float Vehicle::getPrice() const
{
    return price;
}

float Vehicle::getMaxSpeed() const
{
    return maxSpeed;
}

int Vehicle::getReleaseDate() const
{
    return releaseDate;
}

string Vehicle::getName() const
{
    return name;
}

float Vehicle::getTireSize() const
{
    return tireSize;
}

int Vehicle::getVehicleNumber() const
{
    return vehicleNumber;
}
