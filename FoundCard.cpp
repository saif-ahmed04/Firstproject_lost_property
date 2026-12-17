#include "FoundCard.h"
#include <iostream>
using namespace std;

namespace project26 {

    FoundCard::FoundCard() : FoundItem(), issuingUnit("Unknown") {
        cout << "FoundCard defult created" << endl;
    }

    FoundCard::FoundCard(int id, string desc, ClaimCode code, string unit)
        : FoundItem(id, desc, code),
        issuingUnit(unit == "" ? "Unknown" : unit) {
        cout << "FoundCard created id=" << getId() << endl;
    }

    FoundCard::~FoundCard() {
        cout << "FoundCard destroyed id=" << getId() << endl;
    }

    void FoundCard::show() const {
        cout << "[Card] ";
        printBasic();
        cout << " | Unit: " << issuingUnit << endl;
    }

}