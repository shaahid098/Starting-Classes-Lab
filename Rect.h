#ifndef Rect_h
#define Rect_h

/**
 * @class simulates Rectangle value with length and width
 */
class Rect {
private:
    int width;
    int length;

public:
    /**
     * @param width of the rect
     * @param lenght of the rect
     */
    Rect();
    Rect(int width, int length);
    void setWidth(int width); //setter
    int getWidth() const; //getters
    void setLength(int length); //setter
    int getLength() const; //getters
    bool lengthIsLonger();
    int perimeter();
    int area();


};


#endif