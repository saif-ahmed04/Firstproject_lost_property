#include "Claimant.h"
#include <iostream>
using namespace std;

namespace project26 {

    Claimant::Claimant() : id(0), name("Unknown"), code() {
        cout << "Claimant defult created" << endl;
    }

    Claimant::Claimant(int id, string name, ClaimCode code)
        : id(id > 0 ? id : 0),
        name(name == "" ? "Unknown" : name),
        code(code) {
        cout << "Claimant created: " << this->name << endl;
    }

    Claimant::~Claimant() {
        cout << "Claimant destroyed: " << name << endl;
    }

    string Claimant::getName() const { return name; }
    ClaimCode Claimant::getCode() const { return code; }

}