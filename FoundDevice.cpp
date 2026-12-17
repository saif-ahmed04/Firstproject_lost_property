#include "FoundDevice.h"
#include <iostream>
using namespace std;

namespace project26 {

    FoundDevice::FoundDevice() : FoundItem(), brand("Unknown") {
        cout << "FoundDevice defult created" << endl;
    }

    FoundDevice::FoundDevice(int id, string desc, ClaimCode code, string brand)
        : FoundItem(id, desc, code),
        brand(brand == "" ? "Unknown" : brand) {
        cout << "FoundDevice created id=" << getId() << endl;
    }

    FoundDevice::~FoundDevice() {
        cout << "FoundDevice destroyed id=" << getId() << endl;
    }

    void FoundDevice::show() const {
        cout << "[Device] ";
        printBasic();
        cout << " | Brand: " << brand << endl;
    }

}