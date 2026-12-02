// stack using array

#include <iostream>
using namespace std;

int stack[5];
int topIndex = 0;

void push(int value)
{
    if (topIndex == 5)
    {
        cout << "stack overflow\n";
        return;
    }
    stack[topIndex++] = value; // paila value add huncha and then only increment huncha by 1.
}

int pop()
{
    // here we will not be removing the element from the array but will remove the index that points to it which will give the feel of the pop() operation.
    if (topIndex == 0)
    {
        cout << "Stack UnderFlow\n";
        return -1;
    }
    return stack[--topIndex];
}

// checks if the stcak is empty or not.
bool isEmpty()
{
    return topIndex == 0;
}
bool isFull()
{
    return topIndex == 5;
}
int peek()
{
    return stack[topIndex-1];
}
void printStack()
{
    cout << "{ ";
    for (int i = 0; i < topIndex; i++)
    {
        cout << stack[i] << ", ";
    }
    cout << "}";
}

int main()
{

    push(13);
    push(13);
    push(11);
    push(12);
    push(13);
    pop();
    cout << peek();
    printStack();
    cout << endl
         << isEmpty() << endl
         << isFull();
    return 0;
}