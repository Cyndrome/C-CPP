#include <iostream>
using namespace std;

int top = -1;   // global: index of the top element, -1 means empty

bool isEmpty()
{
    return top == -1;
}

bool isFull(int n)
{
    return top == n - 1;
}

void printStack(int stack[])
{
    if (isEmpty())
    {
        cout << "Stack is empty." << endl;
        return;
    }

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << endl;
    }
}

void push(int stack[], int x, int n)
{
    if (isFull(n))
    {
        cout << "Stack is full. Overflow condition!" << endl;
    }
    else
    {
        top = top + 1;
        stack[top] = x;
    }
}

void pop()
{
    if (isEmpty())
    {
        cout << "Stack is empty. Underflow!" << endl;
    }
    else
    {
        top = top - 1;
    }
}

int topElement(int stack[])
{
    if (isEmpty())
    {
        cout << "Stack is empty." << endl;
        return -1;   // sentinel value
    }
    return stack[top];
}

int size()
{
    return top + 1;
}

int main()
{
    const int n = 5;
    int stack[n];
    int choice, x;

    do
    {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top element\n";
        cout << "4. Size\n";
        cout << "5. Is empty?\n";
        cout << "6. Print stack\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> x;
            push(stack, x, n);
            break;
        case 2:
            pop();
            break;
        case 3:
            if (!isEmpty())
                cout << "Top element: " << topElement(stack) << endl;
            else
                cout << "Stack is empty." << endl;
            break;
        case 4:
            cout << "Size: " << size() << endl;
            break;
        case 5:
            cout << (isEmpty() ? "Stack is empty." : "Stack is not empty.") << endl;
            break;
        case 6:
            printStack(stack);
            break;
        case 0:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}
