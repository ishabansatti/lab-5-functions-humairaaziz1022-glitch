#include<iostream>
using namespace std;
// function prototype
int multiply(const int &a, const int &b);//multiplication by const reference

int main()
{
    int x = 3, y = 4;
    cout<< "Product is:"<< multiply(x, y);//call function
    return 0;
}

// function definition
int multiply(const int &a, const int &b)
{
    return a * b;
}