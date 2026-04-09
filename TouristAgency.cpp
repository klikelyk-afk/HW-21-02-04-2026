#include "TouristAgency.h"
#include <iostream>
#include <cstring>

using namespace std;


bool compareByPrice(Tour a, Tour b) {
    return a.getTravelCost() > b.getTravelCost();
}


bool compareByDestination(Tour a, Tour b) {
    if (a.getDestination() == nullptr || b.getDestination() == nullptr) return false;
    return strcmp(a.getDestination(), b.getDestination()) > 0;
}


TouristAgency::TouristAgency() : tours(nullptr), count(0) {}

TouristAgency::~TouristAgency() {
    if (tours != nullptr) {
        delete[] tours;
        tours = nullptr;
    }
}


void TouristAgency::addTour(const Tour& tour) {

    addItemBack(tours, count, tour);
    cout << "Tour added successfully!" << endl;
}

void TouristAgency::printAll() const {
    if (count == 0 || tours == nullptr) {
        cout << "Tour list is empty." << endl;
        return;
    }
    cout << "\n--- CURRENT TOURS ---" << endl;
    for (int i = 0; i < count; i++) {
        tours[i].print();
    }
}


void TouristAgency::deleteByName(const char* name) {
    if (count == 0 || name == nullptr) return;

    int newSize = 0;
    Tour* tmp = nullptr;
    bool found = false;

    for (int i = 0; i < count; i++) {
        if (strcmp(tours[i].getName(), name) != 0) {
            addItemBack(tmp, newSize, tours[i]);
        }
        else {
            found = true;
        }
    }

    if (found) {
        delete[] tours;
        tours = tmp;
        count = newSize;
        cout << "Tour '" << name << "' deleted." << endl;
    }
    else {
        if (tmp != nullptr) delete[] tmp;
        cout << "Tour not found." << endl;
    }
}


void TouristAgency::findByDestination(const char* dest) const {
    if (dest == nullptr) return;

    bool found = false;
    for (int i = 0; i < count; i++) {
        if (tours[i].getDestination() != nullptr && strstr(tours[i].getDestination(), dest)) {
            tours[i].print();
            found = true;
        }
    }
    if (!found) cout << "No tours found for destination: " << dest << endl;
}


void TouristAgency::sortByPrice() {
    if (count < 2) return;
    sort_if(tours, count, compareByPrice);
    cout << "Sorted by travel cost." << endl;
}

void TouristAgency::sortByDestination() {
    if (count < 2) return;
    sort_if(tours, count, compareByDestination);
    cout << "Sorted by destination." << endl;
}