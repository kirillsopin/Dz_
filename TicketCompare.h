#pragma once
#include "TicketRequest.h"

struct TicketCompare {
    bool operator()(const TicketRequest& a,
        const TicketRequest& b) const {
        if (a.destination != b.destination)
            return a.destination < b.destination;
        if (a.date != b.date)
            return a.date < b.date;
        return a.id < b.id;
    }
};
