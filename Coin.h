#include <string>
#include <stdlib.h>  // for rand()

#ifndef COIN_H
#define COIN_H
class Coin {
    private:
        const std::string denomination;
        bool headsUp;

    public:
    Coin(std::string denomination);
    std::string getDenomination();
    void flip();
    bool isHeadsUp();
    int value();

};

#endif //COIN_H
