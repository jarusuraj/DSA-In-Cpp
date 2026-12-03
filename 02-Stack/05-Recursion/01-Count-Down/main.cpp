#include <iostream>
using namespace std;

void countDown(int startingDigit)
{
    if (startingDigit == 0)
    {
        return;
    }
    cout << startingDigit << endl;
    countDown(startingDigit - 1);
}

int main()
{
    countDown(5);
    return 0;
}