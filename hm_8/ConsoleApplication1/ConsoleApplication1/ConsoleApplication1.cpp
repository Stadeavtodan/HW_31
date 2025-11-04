#include <iostream>
#include "Garage.h"
#include "Vehicle.h"
#include "Car.h"
#include "Lorry.h"
#include "Bicycle.h"

using namespace std;

int main()
{
    Garage g;

    // --- Додаємо транспортні засоби ---
    g.addVehicle(new Car(12999, 230, 2008, "BMW", 23, 0000));        // name, number, maxSpeed
    g.addVehicle(new Bicycle(13999, 190, 2001, "VW", 23, 0001));
    g.addVehicle(new Lorry(19999, 250, 2012, "Mercedes", 23, 0002));

    cout << "=== Показати всі транспортні засоби ===\n";
    g.showInfo();

    // --- Тест видалення ---
    cout << "\n=== Видалення транспортного засобу з номером 102 ===\n";
    g.deleteVehicle(102);
    g.showInfo();

    cout << "\n=== Спроба видалення неіснуючого номера 999 ===\n";
    g.deleteVehicle(999);

    // --- Тест пошуку ---
    cout << "\n=== Пошук за типом 'Car' ===\n";
    g.searchByType("Car");

    cout << "\n=== Пошук за номером 101 ===\n";
    g.searchByNumber(101);

    cout << "\n=== Пошук за типом 'Lorry' та швидкістю >= 100 ===\n";
    g.searchByTypeAndSpeed("Lorry", 100);

    cout << "\n=== Пошук за типом 'Bicycle' та швидкістю >= 50 ===\n";
    g.searchByTypeAndSpeed("Bicycle", 50);

    // --- Тест сортування ---
    cout << "\n=== Додаємо ще транспорт для сортування ===\n";
    g.addVehicle(new Car(12999, 230, 2008, "BMW2", 23, 0000));        // name, number, maxSpeed
    g.addVehicle(new Bicycle(13999, 190, 2001, "VW2", 23, 0001));
    g.addVehicle(new Lorry(19999, 250, 2012, "Mercedes2", 23, 0002));

    cout << "\n--- Перед сортуванням за швидкістю ---\n";
    g.showInfo();

    g.sortBySpeed(true); // сортування за зростанням
    cout << "\n--- Після сортування за зростанням швидкості ---\n";
    g.showInfo();

    g.sortBySpeed(false); // сортування за спаданням
    cout << "\n--- Після сортування за спаданням швидкості ---\n";
    g.showInfo();

    // --- Тест збереження та завантаження ---
    cout << "\n=== Збереження у файл 'garage.txt' ===\n";
    g.saveToFile("garage.txt");

    cout << "\n=== Очищення гаража та завантаження з файлу ===\n";
    g.loadFromFile("garage.txt");
    g.showInfo();
}