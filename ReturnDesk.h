#ifndef RETURNDESK_H
#define RETURNDESK_H

#include "FoundItem.h"
#include "ReturnRegister.h"
#include "Claimant.h"

namespace project26 {

    class ReturnDesk {
    private:
        FoundItem* items[5];
        int itemCount;
        ReturnRegister reg;
        Claimant& claimant;
        static int successfulReturns;

        int findIndex(int id) const;
        bool doReturn(int id, ClaimCode c);

    public:
        ReturnDesk(Claimant& cl);
        ~ReturnDesk();

        bool addItem(FoundItem* item);
        bool returnItem(int id);
        bool returnItem(int id, int rawCode);

        void showAll() const;
        void showTotals() const;
        static void printOne(const FoundItem& item);
        static int getSuccessfulReturns();
    };

}

#endif