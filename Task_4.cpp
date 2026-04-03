#include<iostream>
using namespace std;
bool isPrime(int n);// function prototype

int main()
{
    int num1 = 5, num2 = 11, num3 = 7;

    cout << num1 << " is prime? " << isPrime(num1) << endl;
    cout << num2 << " is prime? " << isPrime(num2) << endl;//calling function
    cout << num3 << " is prime? " << isPrime(num3) << endl;

    return 0;
}
// function definition
bool isPrime(int n)
{
    if(n <= 1)
        return false;

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
            return false;
    }
    return true;
}