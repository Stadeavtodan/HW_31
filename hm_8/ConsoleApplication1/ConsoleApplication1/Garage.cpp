#include "Garage.h"

Garage::Garage()
{
}

Garage::~Garage()
{
	for (auto v : array) {
		delete v;
	}
	array.clear();
}

void Garage::showInfo() const
{
	for (const auto v : array) {
		v->showInfo();
	}
}

void Garage::saveToFile(const string& filename) const
{
	ofstream file(filename);
	if (file.is_open()) {
		file << array.size() << "\n";

		for (auto v : array) {
			if (dynamic_cast<Car*>(v)) file << "Car\n";
			else if (dynamic_cast<Bicycle*>(v)) file << "Bicycle\n";
			else if (dynamic_cast<Lorry*>(v)) file << "Lorry\n";
			v->save(file);

		}
		file.close();
	}
}

void Garage::loadFromFile(const string& filename)
{
	ifstream file(filename);
	if (file.is_open()) {
		size_t count;
		file >> count;
		file.ignore();

		for (size_t i = 0; i < count; ++i) {
			string type;
			getline(file, type);

			Vehicle* v = nullptr;

			if (type == "Car") v = new Car();
			else if (type == "Bicycle") v = new Bicycle();
			else if (type == "Lorry") v = new Lorry();

			if (v) {
				v->load(file);
				array.push_back(v);
			}

		}
		file.close();
	}

}

void Garage::addVehicle(Vehicle* v)
{
	array.push_back(v);
}

void Garage::deleteVehicle(const int& vehicleNumber)
{
	for (auto v = array.begin(); v != array.end(); ++v) {
		if ((*v)->getVehicleNumber() == vehicleNumber) {
			delete* v;
			array.erase(v);
			cout << "Vehicle with number " << vehicleNumber << " deleted.\n";
			return;
		}
	}
	cout << "Vehicle with number " << vehicleNumber << " was not found.\n";
}

void Garage::searchByType(const string& type) const
{
	bool found = false;
	for (auto v : array) {
		if ((type == "Car" && dynamic_cast<Car*>(v)) ||
			(type == "Bicycle" && dynamic_cast<Bicycle*>(v)) ||
			(type == "Lorry" && dynamic_cast<Lorry*>(v)))
		{
			v->showInfo();
			found = true;
		}
	}
	if (!found) { cout << "Vehicle with this type" << type << " was not found"; }
}

void Garage::searchByNumber(const int& num) const
{
	for (auto v : array) {
		if (v->getVehicleNumber() == num) {
			v->showInfo();
			return;
		}
	}
	cout << "Vehicle with this number" << num << " was not found";
}

void Garage::searchByTypeAndSpeed(const string& type, float speed) const
{
	bool found = false;
	for (auto v : array) {
		if ((type == "Car" && dynamic_cast<Car*>(v)) ||
			(type == "Bicycle" && dynamic_cast<Bicycle*>(v)) ||
			(type == "Lorry" && dynamic_cast<Lorry*>(v)) &&
			v->getMaxSpeed() >= speed)
		{
			v->showInfo();
			found = true;
		}
	}
	if (!found) {
		cout << "Vehicle with this type" << type << " and with this speed "<< speed << " was not found";
	}
}

void Garage::sortBySpeed(const bool& ascending)
{
	if (ascending) {
		sort(array.begin(), array.end(), [](Vehicle* a, Vehicle* b) {
			return a->getMaxSpeed() < b->getMaxSpeed();
			});
	}
	else {
		sort(array.begin(), array.end(), [](Vehicle* a, Vehicle* b) {
			return a->getMaxSpeed() > b->getMaxSpeed();
			});
	}
}
