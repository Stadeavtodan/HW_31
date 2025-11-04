#pragma once
#include "Vehicle.h"
class Bicycle : public Vehicle
{
public:
	Bicycle();
	Bicycle(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber);
	~Bicycle();

	virtual void showInfo()const override;
	virtual void editPrice() override;
	virtual void editMaxSpeed() override;
	virtual void save(ofstream& file)const override;
	virtual void load(ifstream& file) override;
};

