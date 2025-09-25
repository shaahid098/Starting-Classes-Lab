#include "Road.h"
Road::Road() { //Default costructor starting from 0
    width = 0;
    length = 0;
}

Road::Road(int width, int length ) {
    this->width = width;
    this->length = length;
}

int Road::getWidth() const { //getters
    return width;
}

void Road::setWidth(int feet) { //setting value of feet into width
    width = feet;
};

int Road::getLength() const {  //returns value of length
    return length;
}

void Road::setLength(int miles) { //setting value of miles is equal to length
    length = miles;
}

double Road::asphalt(int thickness) {
    const int Feet_Per_Mile = 5280; // 1 mile= 5280 foot
    const double Inches_To_Feet = 1.0 / 12.0;  // 1 inch = 1/12 foot

    return width * (length * Feet_Per_Mile) * thickness * Inches_To_Feet;
}


