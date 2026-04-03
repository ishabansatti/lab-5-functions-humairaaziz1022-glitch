#include<iostream>
using namespace std;
//function defination
int accumulate(int value)
{
    static int total = 0;  // static variable 
    total = total + value;
    return total;
}

int main()
{
    cout << accumulate(10) << endl;//calling function by specified values
    cout << accumulate(25) << endl;
    cout << accumulate(5) << endl;

    return 0;
}