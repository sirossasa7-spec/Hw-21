#include "Tour.h"
#include <cstring>

Tour::Tour() {
    name = country = city = food = nullptr;
    pricePerDay = 0;
    days = 0;
    transportCost = 0;
}

Tour::Tour(const char* n, const char* ctry, const char* ct, double price, int d, const char* f, double tCost) {
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);

    country = new char[strlen(ctry) + 1];
    strcpy_s(country, strlen(ctry) + 1, ctry);

    city = new char[strlen(ct) + 1];
    strcpy_s(city, strlen(ct) + 1, ct);

    food = new char[strlen(f) + 1];
    strcpy_s(food, strlen(f) + 1, f);

    pricePerDay = price;
    days = d;
    transportCost = tCost;
}

Tour::Tour(const Tour& obj) {
    *this = obj;
}

Tour::~Tour() {
    delete[] name;
    delete[] country;
    delete[] city;
    delete[] food;
}

Tour& Tour::operator=(const Tour& obj) {
    if (this != &obj) {
        delete[] name;
        delete[] country;
        delete[] city;
        delete[] food;

        name = new char[strlen(obj.name) + 1];
        strcpy_s(name, strlen(obj.name) + 1, obj.name);

        country = new char[strlen(obj.country) + 1];
        strcpy_s(country, strlen(obj.country) + 1, obj.country);

        city = new char[strlen(obj.city) + 1];
        strcpy_s(city, strlen(obj.city) + 1, obj.city);

        food = new char[strlen(obj.food) + 1];
        strcpy_s(food, strlen(obj.food) + 1, obj.food);

        pricePerDay = obj.pricePerDay;
        days = obj.days;
        transportCost = obj.transportCost;
    }
    return *this;
}

const char* Tour::getName() const { return name; }
const char* Tour::getCountry() const { return country; }
const char* Tour::getCity() const { return city; }
double Tour::getTransportCost() const { return transportCost; }

void Tour::showInfo() const {
    cout << "Tour: " << name << endl;
    cout << "Location: " << country << ", " << city << endl;
    cout << "Days: " << days << endl;
    cout << "Transport: " << transportCost << endl;
    cout << "------------------\n";
}