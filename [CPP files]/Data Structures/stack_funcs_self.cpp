#include <iostream>
using namespace std;

int top = -1;

bool isEmpty()
{
    return top == -1;
}

bool isFull(int n)
{
    return top == n-1;
}

void printStack(int stack[])
{
    if (isEmpty())
    {
        cout << "Stack is Empty!" << endl;
        return;
    }
    cout << "Printing Stack...\n";
    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << endl;
    }
}

void push (int stack[], int x, int n)
{
    if (isFull(n))
    {
        cout << "Stack is full!";
        return;
    }
    top++;
    stack[top] = x;
}

void pop ()
{
    if (isEmpty())
    {
        cout << "Stack is Empty!";
        return;
    }
    top--;
}

int size ()
{
    return top+1;
}

int main()
{
    int n;
    cout << "Enter stack size: ";
    cin >> n;
    int stack[n];
    int choice = -1;
    do
    {
        cout << "----Stack Menu---\n1. Push\n2. Pop\n3. Print Stack\n4. Is Empty?\n5. Is Full?\n6. Size\n0. Exit\nEnter your choice: " << endl;
        int x;
        cin >> choice;
        switch (choice)
        {
            case 1:
                cout << "Enter a value to push: ";
                cin >> x;
                push (stack, x, n);
                break;
            case 2:
                pop();
                break;
            case 3:
                printStack(stack);
                break;
            case 4:
                if (isEmpty())
                    cout << "Stack is Empty" << endl;
                else
                    cout << "Stack is not Empty." << endl;
                break;
            case 5:
                if (isFull(n))
                    cout << "Stack is full!" << endl;
                else
                    cout << "Stack is not full." << endl;
                break;
            case 6:
                cout << size() << endl;
                break;
            default:
                break;
        }
        cout << "\n\n";
    }while(choice != 0);
    return 0;
}
