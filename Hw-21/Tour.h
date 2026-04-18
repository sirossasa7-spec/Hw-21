#pragma once
#ifndef TOUR_H
#define TOUR_H

#include <iostream>
using namespace std;

class Tour {
private:
    char* name;
    char* country;
    char* city;
    double pricePerDay;
    int days;
    char* food;
    double transportCost;

public:
    Tour();
    Tour(const char* n, const char* ctry, const char* ct, double price, int d, const char* f, double tCost);
    Tour(const Tour& obj);
    ~Tour();

    Tour& operator=(const Tour& obj);

    const char* getName() const;
    const char* getCountry() const;
    const char* getCity() const;
    double getTransportCost() const;

    void showInfo() const;
};

#endif
