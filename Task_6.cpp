#include <iostream>
using namespace std;

int main(){
    int x = 45;

    auto increment = [&x]()
    {
        x++;   // incrementing counter
    };

    increment();
    cout << "calling x 1st time " << x;

    increment();
    cout << "\ncalling x 2nd time" << x;

    increment();
    cout << "\ncalling x 3rd time " << x;

    return 0;
}