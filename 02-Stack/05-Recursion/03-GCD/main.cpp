#include <iostream>
using namespace std;
// GCD(a,b)=GCD(b,a%b); run this till the second number becomes 0 and when it happens then the first number is the GCD/HCF of the two numbers.
int GCD(int number1, int number2)
{
    if (number2 == 0)
    {
        return number1;
    }
    return GCD(number2, number1 % number2);
}

int main()
{

    int gcd = GCD(16, 24);
    cout << gcd;
    return 0;
}