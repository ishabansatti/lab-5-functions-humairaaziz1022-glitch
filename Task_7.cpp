#include <iostream>
using namespace std;

int generateID()
{
    static int id = 1000;  // static variable 
    id++;
    return id;
}

int main()
{
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;
    cout << generateID() << endl;

    return 0;
}