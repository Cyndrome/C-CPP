#include <iostream>
using namespace std;

const int COLS = 3;
const int SIZE = 3;

// for array of structs
struct part
{
    int model_number;
    int part_number; 
    float cost;
};

// for array of objects
class Student {
private:
    int id;
    float gpa;

public:
    Student() : id(0), gpa(0.0f) {}

    Student(int p_id, float p_gpa) : id(0), gpa(0.0f) {
        setStudent(p_id, p_gpa);
    }

    void setStudent(int p_id, float p_gpa) {
        id = p_id;
        gpa = p_gpa;
    }

    void showStudent() const {
        cout << "ID: " << id << " | GPA: " << gpa << endl;
    }
};

// for array as a class member variable
class Stack
{
    private:
        const static int MAX = 10; // Size of Array must be a const static variable
        int st[MAX];
        int top; // Index of top element
    public:
        Stack()
        {
            top = 0;
        }
        void push(int var)
        {
            st[++top] = var;
        }
        int pop()
        {
            return st[top--]; // returns the top value and virtually removes it from stack
        }
};

void display_1D (int arr[], int size)
{
    cout << "Printing 1D array..." << endl;
    for (int i = 0; i < size; i++)
        cout << arr[i] << "\t";
    cout << endl;
}

void display_2D(double arr[][COLS], int rows)
{
    cout << "Printing 2D array..." << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

void display_parts(const part arr[], int size)
{
    cout << "Printing array of structs..." << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Model: " << arr[i].model_number
             << " | Part #: " << arr[i].part_number
             << " | Cost: $" << arr[i].cost << endl;
    }
}

int main()
{
    int coins[5] = {1, 2, 5};
    coins[4] = 20;
    display_1D (coins, 5);
    
    double sales[4][COLS] =
    {
        {5.49, 79.99, 34.50},
        {14.25, 169.00, 12.99},
        {11.80, 29.95, 24.00},
        {4.75, 54.50, 89.95}
    };
    display_2D(sales, 4);

    part toyota[4];
    toyota[1].model_number = 2021; 
    part inventory[3] = {
        {2024, 10412, 48.99f},   
        {2021, 10875, 19.50f},   
        {2023, 20319, 134.75f}   
    };
    display_parts(inventory, 3);

    Student roster[SIZE] = 
    { 
        Student(101, 3.85f), 
        Student(102, 3.60f) 
    };

    for (int i = 0; i < SIZE; i++) {
        roster[i].showStudent();
    }

    return 0;
}