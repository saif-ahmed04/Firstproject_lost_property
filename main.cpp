#include "ClaimCode.h"
#include "FoundCard.h"
#include "FoundDevice.h"
#include "Claimant.h"
#include "ReturnDesk.h"
#include <iostream>
using namespace std;
using namespace project26;

int main() {
    cout << "=== Value object test ===" << endl;
    ClaimCode c1(2468);
    ClaimCode c2 = c1;
    c2.setCode(5555);
    cout << "Original: " << c1 << " Copy: " << c2 << endl;

    ClaimCode badCode(500);
    cout << "Bad code(500) -> " << badCode << endl << endl;

    cout << "=== Inner scope test ===" << endl;
    {
        FoundCard temp(99, "Temp Card", ClaimCode(1111), "Library");
        temp.show();
    }
    cout << "Out of scope" << endl << endl;

    FoundCard card7(7, "Student Card", ClaimCode(2468), "IT College");
    FoundDevice dev8(8, "Mouse", ClaimCode(7777), "Logitech");
    FoundCard card1(1, "Bank Card", ClaimCode(1212), "Bank");
    FoundDevice dev2(2, "Watch", ClaimCode(3434), "Samsung");
    FoundCard card3(3, "Pass", ClaimCode(5656), "Security");
    FoundDevice dev4(4, "Earbuds", ClaimCode(7878), "Sony");

    Claimant person(10, "Saif", ClaimCode(2468));
    ReturnDesk desk(person);

    desk.addItem(&card7);
    desk.addItem(&dev8);

    cout << endl << "=== Polymorphism test ===" << endl;
    FoundItem* list[2] = { &card7, &dev8 };
    for (int i = 0; i < 2; i++) {
        ReturnDesk::printOne(*list[i]);
    }

    cout << endl << "=== Required Example ===" << endl;
    cout << "Try wrong code 1234: " << (desk.returnItem(7, 1234) ? "true" : "false") << endl;
    desk.showTotals();
    cout << "Try right code 2468: " << (desk.returnItem(7, 2468) ? "true" : "false") << endl;
    desk.showTotals();

    cout << endl << "=== Extra checks ===" << endl;
    cout << "Return item 7 again: " << (desk.returnItem(7, 2468) ? "true" : "false") << endl;

    desk.addItem(&card1);
    desk.addItem(&dev2);
    desk.addItem(&card3);
    cout << "Add 6th item: " << (desk.addItem(&dev4) ? "true" : "false") << endl;

    FoundCard dup(7, "Dup Card", ClaimCode(2468), "Test");
    cout << "Add duplicate id 7: " << (desk.addItem(&dup) ? "true" : "false") << endl;

    cout << endl << "=== End ===" << endl;
    return 0;
}