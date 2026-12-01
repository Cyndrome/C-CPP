#include <bits/stdc++.h>
using namespace std;

// Node class
class Node
{
public:
    int value;
    Node* next;
    Node(int value)
    {
        this->value = value;
        next = nullptr;
    }
};

// LinkedList class
class LinkedList
{
private:
    Node* head;

public:
    // Constructor
    LinkedList()
    {
        head = nullptr;
    }

    // Insert at beginning
    void push_front(int value)
    {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    // Insert at end
    void push_rear(int value)
    {
        Node* newNode = new Node(value);
        if(head == nullptr)
        {
            head = newNode;
            return;
        }

        Node* current = head;

        while(current->next != nullptr)
        {
            current = current->next;
        }

        current->next = newNode;
    }

    // Delete from beginning
    void pop_front()
    {
        if(head == nullptr)
        {
            cout << "Empty" << endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // Delete from end
    void pop_rear()
    {
        if(head == nullptr)
        {
            cout << "Empty" << endl;
            return;
        }

        if(head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node* current = head;
        Node* before = head;

        current = current->next;

        while(current->next != nullptr)
        {
            before = current;
            current = current->next;
        }

        before->next = nullptr;

        delete current;
    }

    // Calculate size
    int size()
    {
        int count = 0;

        Node* current = head;

        while(current != nullptr)
        {
            count++;
            current = current->next;
        }

        return count;
    }

    // Print linked list
    void print()
    {
        Node* current = head;

        while(current != nullptr)
        {
            cout << current->value << " ";
            current = current->next;
        }

        cout << endl;
    }

    // Insert at a specific index
    void insert(int index, int value)
    {
        if(index < 0 || index > size())
        {
            cout << "Index does not exist" << endl;
            return;
        }

        if(index == 0)
        {
            push_front(value);
            return;
        }

        Node* before = head;

        int tmp = 1;

        while(tmp != index)
        {
            before = before->next;
            tmp++;
        }

        Node* newNode = new Node(value);

        newNode->next = before->next;
        before->next = newNode;
    }

    // Destructor
    ~LinkedList()
    {
        Node* current = head;

        while(current != nullptr)
        {
            Node* nextNode = current->next;

            delete current;

            current = nextNode;
        }

        head = nullptr;
    }
};

int main()
{
    LinkedList lst;

    lst.push_front(10);
    lst.push_rear(20);
    lst.push_rear(30);

    lst.print();

    cout << "Size: " << lst.size() << endl;

    lst.insert(1, 15);

    lst.print();

    lst.pop_front();
    lst.pop_rear();

    lst.print();

    return 0;
}