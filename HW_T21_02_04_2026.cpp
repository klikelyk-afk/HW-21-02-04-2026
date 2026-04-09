#include <iostream>
#include "TouristAgency.h"

using namespace std;

void showMenu() {
    cout << "\n--- TOURIST AGENCY MENU ---\n";
    cout << "1. Add new tour\n";
    cout << "2. View all tours\n";
    cout << "3. Delete tour by name\n";
    cout << "4. Search by destination\n";
    cout << "5. Sort by destination\n";
    cout << "6. Sort by travel cost\n";
    cout << "0. Exit\n";
    cout << "Choice: ";
}

int main() {
    TouristAgency agency;
    int choice;
    char b1[100], b2[100], b3[100];

    do {
        showMenu();
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        cin.ignore();

        switch (choice) {
        case 1: {
            double p, t; int d;
            cout << "Name: "; cin.getline(b1, 100);
            cout << "Destination: "; cin.getline(b2, 100);
            cout << "Price per day: "; cin >> p;
            cout << "Days: "; cin >> d; cin.ignore();
            cout << "Food: "; cin.getline(b3, 100);
            cout << "Travel cost: "; cin >> t;
            agency.addTour(Tour(b1, b2, p, d, b3, t));
            break;
        }
        case 2: agency.printAll(); break;
        case 3:
            cout << "Enter name to delete: "; cin.getline(b1, 100);
            agency.deleteByName(b1);
            break;
        case 4:
            cout << "Enter destination: "; cin.getline(b1, 100);
            agency.findByDestination(b1);
            break;
        case 5: agency.sortByDestination(); cout << "Sorted!\n"; break;
        case 6: agency.sortByPrice(); cout << "Sorted!\n"; break;
        }
    } while (choice != 0);

    return 0;
}