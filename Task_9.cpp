#include <iostream>
using namespace std;

int fibonacci(int n)//function defination
{
    if (n == 0)
        return 0;          //conditions
    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    cout << "First 10 Fibonacci numbers:" << endl;

    for (int i = 0; i < 10; i++)
    {
        cout << fibonacci(i) << " ";   //calling functions
    }

    return 0;
}