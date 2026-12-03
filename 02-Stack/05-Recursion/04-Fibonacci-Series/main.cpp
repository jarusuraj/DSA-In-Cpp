#include <iostream>
using namespace std;
int fibonacci(int digit)
{
    if (digit == 0)
    {
        return 0;
    }
    if (digit == 1)
    {
        return 1;
    }
    return fibonacci(digit - 1) + fibonacci(digit - 2);
}
int main()
{
    int fibonacciAtNthDigit = fibonacci(45);
    cout << fibonacciAtNthDigit;
    return 0;
}