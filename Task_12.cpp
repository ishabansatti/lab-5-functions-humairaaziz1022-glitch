#include <iostream>
#include <string>
using namespace std;

// Function prototypes
void printType(int x);
void printType(double x);
void printType(char x);
void printType(string x);

int main() {
    //calling functions
    printType(10);
    printType(4.5);
    printType('A');
    printType("Humaira");

    return 0;
}
// Function definitions
void printType(int x) {
    cout << "Integer type: " << x << endl;
}

void printType(double x) {
    cout << "Double type: " << x << endl;
}

void printType(char x) {
    cout << "Char type: " << x << endl;
}

void printType(string x) {
    cout << "String type: " << x << endl;
}