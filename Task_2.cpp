#include <iostream>
using namespace std;
// Function prototype
void swap(int &a, int &b);//swapping by refrence 

int main() {
    int x, y;
    cout<< "Enter two numbers:";
    cin>> x >> y;
    cout<< "Before swapping: x =" << x << ", y =" << y << endl;
    swap(x, y);
    cout<< "After swapping: x = " << x << ", y =" << y << endl;
    return 0;
}
// Function definition
void swap(int &a, int &b)
 {
    int temp = a;
    a = b;
    b = temp;
}