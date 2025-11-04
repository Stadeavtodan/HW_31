#pragma once
#include "Vehicle.h"
class Lorry : public Vehicle
{
public:
	Lorry();
	Lorry(float price, float maxSpeed, int releaseDate, string name, float tireSize, int vehicleNumber);
	~Lorry();

	virtual void showInfo()const override;
	virtual void editPrice() override;
	virtual void editMaxSpeed() override;
	virtual void save(ofstream& file)const override;
	virtual void load(ifstream& file) override;
};