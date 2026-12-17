#ifndef FOUNDCARD_H
#define FOUNDCARD_H

#include "FoundItem.h"

namespace project26 {

    class FoundCard : public FoundItem {
    private:
        string issuingUnit;

    public:
        FoundCard();
        FoundCard(int id, string desc, ClaimCode code, string unit);
        ~FoundCard();

        void show() const override;
    };

}

#endif