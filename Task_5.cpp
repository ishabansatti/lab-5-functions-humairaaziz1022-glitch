#include <iostream>
using namespace std;

int main()
{
    int x = 11, y = 12;

    // Lambda capture x and y by value
    auto result = [x, y]()
    {
        cout << "Sum is " << x + y << endl;
        cout << "Product is " << x * y << endl;
    };
    //when you use a lambda function you don’t need to separately declare and define a function
    result();

    return 0;
}