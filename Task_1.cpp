#include <iostream>
using namespace std;
// Function prototype
int square(int n);

int main()
{
    int result;
    result = square(7);   // function call
    cout<< "Square of 7 is: " << result << endl;
    return 0;
}
// Function definition  
int square(int n)
{
    return n * n;
}