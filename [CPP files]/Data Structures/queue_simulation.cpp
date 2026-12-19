/* 
Simulating queue through a single-ended array having 
front, rear index pointers and a fixed size. 
*/

#include <iostream>
using namespace std;

const int MAX = 20000;

class Queue
{
    private:
        int front; // points BEFORE the first element
        int rear; // points UPON the last element
        int size;
        int *Q;
    
    public:
        Queue (): front(-1), rear(-1), size(10)
        {
          Q = new int [this -> size];
        } 

        Queue(int size)
        {
            front = rear = 1;
            this -> size = size;
            Q = new int [this -> size];
        }

        bool isEmpty()
        {
            if (front == rear)
                return true;
            else
                return false;    
        }

        bool isFull()
        {
            if (rear == size - 1)
                return true;
            else
                return false;
        }

        void enqueue(int x)
        {
            if (isFull())
            {
                cout << "Queue is full!" << endl;
            }
            else
            {
                rear++; 
                Q[rear] = x;
            }
        }

        int dequeue()
        {
            int x = 1;
            if (isEmpty())
            {
                cout << "Queue is empty" << endl;
                return -1;
            }
            else
            {
                x = Q[front+1];
                front++;
                return x;
            }
        }

        int first()
        {
            return Q[front+1];
        }
        
        int last()
        {
            return Q[rear];
        }

        int currentSize()
        {
            return rear - front;
        }

        void printQueue()
        {
            if (isEmpty())
            {
                cout << "Queue is empty!" << endl;
                return;
            }
            for (int i = front+1; i <= rear; i++)
            {
                cout << Q[i] << " ";
            }
            cout << endl;
        }

        ~Queue()
        {           
            delete[] Q;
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
    Queue q1;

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