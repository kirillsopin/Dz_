#pragma once
#include <string>

using namespace std;

class TicketRequest {
private:
    static int& counter() {
        static int c = 0;
        return c;
    }

public:
    int id;
    string destination;
    string passenger;
    string date;

    TicketRequest(string dest, string pass, string dt)
        : destination(dest), passenger(pass), date(dt) {
        id = ++counter();
    }
};