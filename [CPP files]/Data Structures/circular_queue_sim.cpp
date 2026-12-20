#include <iostream>
using namespace std;

class cqueue
{
    private:
        int front;    // points BEFORE the first element (empty slot)
        int rear;     // points UPON the last element
        int size;     // max elements the user can store
        int capacity; // actual array length (size + 1 to reserve 1 empty slot)
        int* Q;

    public:
        cqueue() : front(0), rear(0), size(10), capacity(11)
        {
            Q = new int[capacity];
        }

        cqueue(int size)
        {
            this->size = size;
            capacity = this->size + 1;
            front = rear = 0;
            Q = new int[capacity];
        }

        ~cqueue()
        {
            delete[] Q;
        }

        bool isEmpty()
        {
            return front == rear;
        }

        bool isFull()
        {
            return (rear + 1) % capacity == front;
        }

        void enqueue(int x)
        {
            if (isFull())
            {
                cout << "Queue is full!" << endl;
                return;
            }
            rear = (rear + 1) % capacity;
            Q[rear] = x;
        }

        int dequeue()
        {
            if (isEmpty())
            {
                cout << "Queue is empty!" << endl;
                return -1;
            }
            front = (front + 1) % capacity;
            return Q[front];
        }

        int first()
        {
            if (isEmpty())
            {
                cout << "Queue is empty!" << endl;
                return -1;
            }
            return Q[(front + 1) % capacity];
        }

        int last()
        {
            if (isEmpty())
            {
                cout << "Queue is empty!" << endl;
                return -1;
            }
            return Q[rear];
        }

        int currentSize()
        {
            return (rear - front + capacity) % capacity;
        }

        void printQueue()
        {
            if (isEmpty())
            {
                cout << "Queue is empty!" << endl;
                return;
            }
            int count = currentSize();
            for (int k = 0; k < count; k++)
            {
                cout << Q[(front + 1 + k) % capacity] << " ";
            }
            cout << endl;
        }
};

void printMenu()
{   
    cout 
    << "Queue Menu" << endl
    << "1. Enqueue" << endl
    << "2. Dequeue" << endl
    << "3. Print Queue" << endl
    << "4. Is full?" << endl
    << "5. Is empty?" << endl
    << "6. First element" << endl
    << "7. Last element" << endl
    << "8. Size" << endl
    << "0. Exit" << endl 
    << "\nEnter your choice: ";
}

int main()
{
    cqueue q1;

    int choice;

    do
    {
        printMenu();
        cin >> choice;
        
        cout << boolalpha;
        
        switch(choice)
        {
            case 1:
                int x;
                cout << "Enter value to enqueue: ";
                cin >> x; 
                q1.enqueue(x); 
                break;
            case 2:
                q1.dequeue();
                break;
            case 3:
                q1.printQueue();
                break;
            case 4:
                cout << q1.isFull();
                break;
            case 5:
                cout << q1.isEmpty();
                break;
            case 6:
                cout << q1.first();
                break;
            case 7:
                cout << q1.last();
                break;
            case 8:
                cout << q1.currentSize();
                break;
            case 0: 
                break;
            default:
                cout << "Please enter a numeric value between 0 and 8";
        }
        cout << endl;
    }
    while (choice);

    return 0;
}