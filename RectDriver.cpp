#include <iostream>
#include "Rect.h"
int main() {
    Rect rectangle1;
    std::cout << "The Default Width= " << rectangle1.getWidth() << std::endl; //showing default width.
    std::cout << "The Default Length= " << rectangle1.getLength() << std::endl;//showing default length.
    std::cout <<std:: endl;

    Rect rectangle2(3,7);
    std::cout << "Width of Rectangle is:  " << rectangle2.getWidth() << std::endl;
    std::cout << "Length of Rectangle is:  " << rectangle2.getLength() << std::endl;
    std::cout <<std:: endl;

    rectangle2.setWidth(5); //updating width with new value

    std::cout << "Now, Updated Width of Rectangle is:  " << rectangle2.getWidth() << std::endl;
    std::cout <<std:: endl;

    rectangle2.setLength(8); //updating length with new value
    std::cout << "Now, Updated Lenght of Rectangle is:  " << rectangle2.getLength() << std::endl;
    std::cout <<std:: endl;
    //Checks weather length is longer than width?
    // '1' means True and '0' means False
    std::cout << "Is length is longer than width? " << rectangle1.lengthIsLonger()<< std::endl;
    std::cout <<std:: endl;
    //Shows the perimeter of rectangle
    std::cout << "Perimeter of rectangle is " << rectangle2.perimeter() << std::endl;
    std::cout <<std:: endl;


    //Shows area of rectangle
    std::cout << "Area of rectangle is " << rectangle1.area() << std::endl;

    return 0;
}

