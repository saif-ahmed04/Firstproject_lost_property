#include "ReturnRegister.h"
#include <iostream>
using namespace std;

namespace project26 {

    ReturnRegister::ReturnRegister() : count(0) {
        for (int i = 0; i < 5; i++) ids[i] = 0;
        cout << "ReturnRegister created" << endl;
    }

    ReturnRegister::~ReturnRegister() {
        cout << "ReturnRegister destroyed" << endl;
    }

    int ReturnRegister::getCount() const {
        return count;
    }

    bool ReturnRegister::addId(int id) {
        if (id <= 0 || count >= 5) return false;
        ids[count] = id;
        count++;
        return true;
    }

    void ReturnRegister::showRegister() const {
        cout << "Returned items count: " << count << " | IDs: ";
        if (count == 0) {
            cout << "none";
        }
        else {
            for (int i = 0; i < count; i++) {
                cout << ids[i] << " ";
            }
        }
        cout << endl;
    }

}