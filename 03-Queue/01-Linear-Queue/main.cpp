
#include <iostream>
using namespace std;

// Linear Queue using Array

int queue[5];
int front = -1;
int back = -1;

// Insert an element
void enqueue(int value)
{
    // Check overflow
    if (back == 4)
    {
        cout << "Queue Overflow: No space left!" << endl;
        return;
    }

    // First insertion
    if (front == -1)
    {
        front = 0;
    }

    back++;
    queue[back] = value;

    cout << "Value added successfully: " << value << endl;
}

// Remove an element
int dequeue()
{
    // Check underflow
    if (front == -1)
    {
        cout << "Queue Underflow: No elements to remove!" << endl;
        return -1;
    }

    int removed = queue[front];

    // Last element is being removed
    if (front == back)
    {
        front = -1;
        back = -1;
    }
    else
    {
        front++;
    }

    return removed;
}

// View the front element
void peek()
{
    if (front == -1)
    {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Peek: " << queue[front] << endl;
}

// Check whether queue is empty
bool isEmpty()
{
    return front == -1;
}

// Display all active elements
void showAll()
{
    if (isEmpty())
    {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "{ ";

    for (int i = front; i <= back; i++)
    {
        cout << queue[i];

        if (i < back)
        {
            cout << ", ";
        }
    }

    cout << " }" << endl;
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    showAll();

    cout << "Removed: " << dequeue() << endl;
    cout << "Removed: " << dequeue() << endl;
    cout << "Removed: " << dequeue() << endl;
    cout << "Removed: " << dequeue() << endl;
    cout << "Removed: " << dequeue() << endl;

    showAll();

    cout << "Front element: ";
    peek();

    enqueue(6); // Overflow: linear queue cannot reuse earlier positions

    return 0;
}
