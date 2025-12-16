#pragma once
#include "TicketManager.h"

class Menu {
private:
    TicketManager manager;

public:
    void run() {
        int choice;

        do {
            cout << "\n--- MENU ---\n";
            cout << "1. Add request\n";
            cout << "2. Delete request\n";
            cout << "3. Show by destination\n";
            cout << "4. Count by date and destination\n";
            cout << "5. Show all\n";
            cout << "0. Exit\n";
            cout << "Choice: ";
            cin >> choice;

            string dest, from, to;
            int id;

            switch (choice) {
            case 1:
                manager.addRequest();
                break;
            case 2:
                cout << "Enter ID: ";
                cin >> id;
                manager.deleteRequest(id);
                break;
            case 3:
                cout << "Destination: ";
                cin >> dest;
                manager.showByDestination(dest);
                break;
            case 4:
                cout << "Destination: ";
                cin >> dest;
                cout << "From date: ";
                cin >> from;
                cout << "To date: ";
                cin >> to;
                manager.countByDateAndDestination(dest, from, to);
                break;
            case 5:
                manager.showAll();
                break;
            }
        } while (choice != 0);
    }
};
