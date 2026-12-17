#ifndef FOUNDITEM_H
#define FOUNDITEM_H

#include "ClaimCode.h"
#include <string>
using namespace std;

namespace project26 {

    class FoundItem {
    private:
        int id;
        string desc;
        ClaimCode claimCode;
        bool returned;

    protected:
        void printBasic() const;

    public:
        FoundItem();
        FoundItem(int id, string desc, ClaimCode code);
        virtual ~FoundItem();

        int getId() const;
        string getDesc() const;
        ClaimCode getClaimCode() const;
        bool isReturned() const;

        bool setDesc(string d);
        void markReturned();

        virtual void show() const;
    };

}

#endif