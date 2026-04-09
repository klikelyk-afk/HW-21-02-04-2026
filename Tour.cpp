#define _CRT_SECURE_NO_WARNINGS
#include "Tour.h"

using namespace std;

char* Tour::copyStr(const char* str) {
    if (!str) return nullptr;
    char* newStr = new char[strlen(str) + 1];
    strcpy(newStr, str);
    return newStr;
}

Tour::Tour() : name(nullptr), destination(nullptr), pricePerDay(0), days(0), food(nullptr), travelCost(0) {}

Tour::Tour(const char* n, const char* dest, double price, int d, const char* f, double tCost) {
    name = copyStr(n);
    destination = copyStr(dest);
    pricePerDay = price;
    days = d;
    food = copyStr(f);
    travelCost = tCost;
}

Tour::Tour(const Tour& other) {
    name = copyStr(other.name);
    destination = copyStr(other.destination);
    pricePerDay = other.pricePerDay;
    days = other.days;
    food = copyStr(other.food);
    travelCost = other.travelCost;
}

Tour::~Tour() { 
    delete[] name;
    delete[] destination;
    delete[] food;
}

Tour& Tour::operator=(const Tour& other) {
    if (this == &other) return *this;
    delete[] name; delete[] destination; delete[] food;
    name = copyStr(other.name);
    destination = copyStr(other.destination);
    pricePerDay = other.pricePerDay;
    days = other.days;
    food = copyStr(other.food);
    travelCost = other.travelCost;
    return *this;
}

const char* Tour::getName() const { return name; }
const char* Tour::getDestination() const { return destination; }
double Tour::getTravelCost() const { return travelCost; }

void Tour::print() const {
    cout << "Tour: " << (name ? name : "N/A")
        << " | Dest: " << (destination ? destination : "N/A")
        << " | Price: " << travelCost << " USD" << endl;
}