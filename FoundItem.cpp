#include "FoundItem.h"
#include <iostream>
using namespace std;

namespace project26 {

    FoundItem::FoundItem() : id(0), desc("Unknown"), claimCode(), returned(false) {
        cout << "FoundItem defult created" << endl;
    }

    FoundItem::FoundItem(int id, string desc, ClaimCode code)
        : id(id > 0 ? id : 0),
        desc(desc == "" ? "Unknown" : desc),
        claimCode(code),
        returned(false) {
        cout << "FoundItem created id=" << this->id << endl;
    }

    FoundItem::~FoundItem() {
        cout << "FoundItem destroyed id=" << id << endl;
    }

    int FoundItem::getId() const { return id; }
    string FoundItem::getDesc() const { return desc; }
    ClaimCode FoundItem::getClaimCode() const { return claimCode; }
    bool FoundItem::isReturned() const { return returned; }

    bool FoundItem::setDesc(string d) {
        if (d == "") return false;
        this->desc = d;
        return true;
    }

    void FoundItem::markReturned() {
        returned = true;
    }

    void FoundItem::printBasic() const {
        cout << "ID: " << id << " | Desc: " << desc
            << " | Code: " << claimCode
            << " | Returned: " << (returned ? "Yes" : "No");
    }

    void FoundItem::show() const {
        printBasic();
        cout << endl;
    }

}