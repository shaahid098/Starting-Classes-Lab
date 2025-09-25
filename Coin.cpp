#include "Coin.h"
#include <iostream>

Coin::Coin(std::string denomination):denomination(denomination) {
    flip();
}

void Coin::flip() {
    headsUp= rand() % 2; //produce either true(1) or false(0)
}
bool Coin::isHeadsUp() {
    return headsUp;
}

int Coin::value() {
    if (denomination== "quarter" or "Quarter") {
        return 25;
    }

    if (denomination== "dime" or "Dime") {
        return 10;
    }

    if (denomination== "nickel" or "Nickel") {
        return 5;
    }
    if (denomination== "penny" or "Penny") {
        return 1;
    }
    return 0;
}


