#pragma once
#include <set>
#include <iostream>
#include "TicketCompare.h"

using namespace std;

class TicketManager {
private:
    set<TicketRequest, TicketCompare> requests;

public:
    void addRequest() {
        string dest, pass, date;

        cout << "Destination: ";
        cin >> dest;
        cin.ignore();

        cout << "Passenger (Surname I.I.): ";
        getline(cin, pass);

        cout << "Date (YYYY-MM-DD): ";
        cin >> date;

        requests.insert(TicketRequest(dest, pass, date));
    }

    void deleteRequest(int id) {
        for (auto it = requests.begin(); it != requests.end(); ++it) {
            if (it->id == id) {
                requests.erase(it);
                cout << "Request deleted\n";
                return;
            }
        }
        cout << "Request not found\n";
    }

    void showByDestination(const string& dest) const {
        for (const auto& r : requests) {
            if (r.destination == dest) {
                cout << r.id << " | " << r.destination << " | "
                    << r.passenger << " | " << r.date << endl;
            }
        }
    }

    void countByDateAndDestination(const string& dest,
        const string& from,
        const string& to) const {
        int count = 0;
        for (const auto& r : requests) {
            if (r.destination == dest &&
                r.date >= from && r.date <= to) {
                count++;
            }
        }
        cout << "Count: " << count << endl;
    }

    void showAll() const {
        for (const auto& r : requests) {
            cout << r.id << " | " << r.destination << " | "
                << r.passenger << " | " << r.date << endl;
        }
    }
};
