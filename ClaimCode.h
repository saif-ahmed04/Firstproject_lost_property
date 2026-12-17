#ifndef CLAIMCODE_H
#define CLAIMCODE_H

#include <iostream>
using namespace std;

namespace project26 {

    class ClaimCode {
    private:
        int code;

    public:
        ClaimCode();
        explicit ClaimCode(int c);

        int getCode() const;
        bool setCode(int c);

        bool operator==(const ClaimCode& other) const;
    };

    inline ostream& operator<<(ostream& os, const ClaimCode& c) {
        os << c.getCode();
        return os;
    }

}

#endif