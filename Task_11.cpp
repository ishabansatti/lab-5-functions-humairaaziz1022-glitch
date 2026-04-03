#include<iostream>
using namespace std;
// square
int area(int side)
{
    return side * side;
}
// rectangle
int area(int length, int width)
{
    return length * width;
}
// circle
double area(double radius)
{
    return 3.14159 * radius * radius;
}
int main()
{
    cout << "Square area: " << area(4) << endl;
    cout << "Rectangle area: " << area(4, 2) << endl;
    cout << "Circle area: " << area(3.5) << endl;

    return 0;
}