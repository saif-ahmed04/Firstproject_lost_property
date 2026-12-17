#ifndef CLAIMANT_H
#define CLAIMANT_H

#include "ClaimCode.h"
#include <string>
using namespace std;

namespace project26 {

    class Claimant {
    private:
        int id;
        string name;
        ClaimCode code;

    public:
        Claimant();
        Claimant(int id, string name, ClaimCode code);
        ~Claimant();

        string getName() const;
        ClaimCode getCode() const;
    };

}

#endif