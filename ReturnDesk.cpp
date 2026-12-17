#include "ReturnDesk.h"
#include <iostream>
using namespace std;

namespace project26 {

    int ReturnDesk::successfulReturns = 0;

    ReturnDesk::ReturnDesk(Claimant& cl) : itemCount(0), reg(), claimant(cl) {
        for (int i = 0; i < 5; i++) items[i] = nullptr;
        cout << "ReturnDesk created" << endl;
    }

    ReturnDesk::~ReturnDesk() {
        cout << "ReturnDesk destroyed" << endl;
    }

    int ReturnDesk::findIndex(int id) const {
        for (int i = 0; i < itemCount; i++) {
            if (items[i]->getId() == id) return i;
        }
        return -1;
    }

    bool ReturnDesk::addItem(FoundItem* item) {
        if (item == nullptr || item->getId() <= 0) {
            cout << "Invalid item id" << endl;
            return false;
        }
        if (itemCount >= 5) {
            cout << "List is full" << endl;
            return false;
        }
        if (findIndex(item->getId()) != -1) {
            cout << "Duplicate id not allowed" << endl;
            return false;
        }
        items[itemCount] = item;
        itemCount++;
        return true;
    }

    bool ReturnDesk::doReturn(int id, ClaimCode c) {
        int idx = findIndex(id);
        if (idx == -1) {
            cout << "Item not found" << endl;
            return false;
        }
        if (items[idx]->isReturned()) {
            cout << "Item already returned" << endl;
            return false;
        }
        if (!(items[idx]->getClaimCode() == c)) {
            cout << "Wrong claim code" << endl;
            return false;
        }

        items[idx]->markReturned();
        reg.addId(id);
        successfulReturns++;
        cout << "Item returned ok to " << claimant.getName() << endl;
        return true;
    }

    bool ReturnDesk::returnItem(int id) {
        return doReturn(id, claimant.getCode());
    }

    bool ReturnDesk::returnItem(int id, int rawCode) {
        if (rawCode < 1000 || rawCode > 9999) {
            cout << "Code must be 1000 to 9999" << endl;
            return false;
        }
        ClaimCode c(rawCode);
        return doReturn(id, c);
    }

    void ReturnDesk::showAll() const {
        cout << "--- All Items ---" << endl;
        for (int i = 0; i < itemCount; i++) {
            printOne(*items[i]);
        }
    }

    void ReturnDesk::showTotals() const {
        cout << "--- Totals ---" << endl;
        reg.showRegister();
        cout << "successfulReturns: " << successfulReturns << endl;
    }

    void ReturnDesk::printOne(const FoundItem& item) {
        item.show();
    }

    int ReturnDesk::getSuccessfulReturns() {
        return successfulReturns;
    }

}