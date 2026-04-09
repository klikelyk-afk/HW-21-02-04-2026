#pragma once
#ifndef TOUR_H
#define TOUR_H

#include <iostream>
#include <cstring>

class Tour {
private:
    char* name;
    char* destination;
    double pricePerDay;
    int days;
    char* food;
    double travelCost;

    char* copyStr(const char* str);

public:
    Tour();
    Tour(const char* n, const char* dest, double price, int d, const char* f, double tCost);
    Tour(const Tour& other);
    ~Tour();

    Tour& operator=(const Tour& other);

    const char* getName() const;
    const char* getDestination() const;
    double getTravelCost() const;

    void print() const;
};

#endif
