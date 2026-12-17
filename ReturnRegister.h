#ifndef RETURNREGISTER_H
#define RETURNREGISTER_H

namespace project26 {

    class ReturnRegister {
    private:
        int ids[5];
        int count;

    public:
        ReturnRegister();
        ~ReturnRegister();

        int getCount() const;
        bool addId(int id);
        void showRegister() const;
    };

}

#endif