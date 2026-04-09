#ifndef TOURISTAGENCY_H
#define TOURISTAGENCY_H

#include "Tour.h"
#include "ArrayTemplate.h"

class TouristAgency {
private:
    Tour* tours;
    int count;

public:
    TouristAgency();
    ~TouristAgency();

    void addTour(const Tour& tour);
    void printAll() const;
    void deleteByName(const char* name);
    void findByDestination(const char* dest) const;
    void sortByDestination();
    void sortByPrice();
};

#endif

