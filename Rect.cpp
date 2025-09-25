#include "Rect.h"
Rect::Rect() { //Default constructor making Length and Width as 0
    width = 0;
    length = 0;
}

Rect::Rect(int width, int length) {
    this->width = width;
    this->length = length;
}
void Rect::setWidth(int width) { //Setting the width's new value
    this->width = width;
}

int Rect::getWidth() const { //Getter
    return width; // @return the width's value
}

void Rect::setLength(int length) { //setting length's value
    this->length = length;
}

int Rect::getLength() const {
    return length;  // @return the length's value
}

bool Rect::lengthIsLonger() {
    /**
     * @param checks weather length  is longer than width
     * @returns weather True or False
     */
    if (length > width) {
        return true;
    }
    else {
        return false;
    }
}

int Rect::perimeter() { //@returns the perimeter value
    return 2*(length) + 2*(width); //Formula : P= 2 X Length + 2 X Width

}
int Rect::area() { //@returns value for area
    return width * length; //Formula Area= Length X Width
}

