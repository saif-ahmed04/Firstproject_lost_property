#ifndef FOUNDDEVICE_H
#define FOUNDDEVICE_H

#include "FoundItem.h"

namespace project26 {

    class FoundDevice : public FoundItem {
    private:
        string brand;

    public:
        FoundDevice();
        FoundDevice(int id, string desc, ClaimCode code, string brand);
        ~FoundDevice();

        void show() const override;
    };

}

#endif