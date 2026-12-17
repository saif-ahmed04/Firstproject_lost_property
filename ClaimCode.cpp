#include "ClaimCode.h"

namespace project26 {

    ClaimCode::ClaimCode() : code(1000) {
        cout << "ClaimCode defult created: " << code << endl;
    }

    ClaimCode::ClaimCode(int c) {
        if (c >= 1000 && c <= 9999) {
            code = c;
        }
        else {
            cout << "Code out of range, set to 1000" << endl;
            code = 1000;
        }
        cout << "ClaimCode created: " << code << endl;
    }

    int ClaimCode::getCode() const {
        return code;
    }

    bool ClaimCode::setCode(int c) {
        if (c < 1000 || c > 9999) {
            cout << "Invalid code, keeping old value" << endl;
            return false;
        }
        this->code = c;
        return true;
    }

    bool ClaimCode::operator==(const ClaimCode& other) const {
        return code == other.code;
    }

}