#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
    char* str;
    int buffer_size;

public:
    // Default constructor
    MyString() {
        buffer_size = 1;
        str = new char[buffer_size];
        str[0] = '\0';
    }

    // One-argument constructor
    MyString(const char* s) {
        buffer_size = strlen(s) + 1;
        str = new char[buffer_size];
        strcpy(str, s);
    }

    // Copy constructor (deep copy)
    MyString(const MyString& other) {
        buffer_size = other.buffer_size;
        str = new char[buffer_size];
        strcpy(str, other.str);
    }

    // Destructor
    ~MyString() {
        delete[] str;
    }

    // Copy assignment operator
    MyString& operator=(const MyString& other) {
        if (this != &other) {
            char* temp = new char[other.buffer_size];
            strcpy(temp, other.str);

            delete[] str;

            str = temp;
            buffer_size = other.buffer_size;
        }

        return *this;
    }

    // Concatenation
    MyString operator+(const MyString& other) const {
        MyString result;

        delete[] result.str;

        result.buffer_size =
            strlen(str) + strlen(other.str) + 1;

        result.str = new char[result.buffer_size];

        strcpy(result.str, str);
        strcat(result.str, other.str);

        return result;
    }

    // Concatenation assignment
    MyString& operator+=(const char* s) {
        int newSize = strlen(str) + strlen(s) + 1;

        char* temp = new char[newSize];

        strcpy(temp, str);
        strcat(temp, s);

        delete[] str;

        str = temp;
        buffer_size = newSize;

        return *this;
    }

    // Subscript operator
    char& operator[](int index) {
        return str[index];
    }

    // Length
    int length() const {
        return strlen(str);
    }

    // Equality
    bool operator==(const MyString& other) const {
        return strcmp(str, other.str) == 0;
    }

    // Inequality
    bool operator!=(const MyString& other) const {
        return strcmp(str, other.str) != 0;
    }

    // Less than
    bool operator<(const MyString& other) const {
        return strcmp(str, other.str) < 0;
    }

    // Greater than or equal
    bool operator>=(const MyString& other) const {
        return strcmp(str, other.str) >= 0;
    }

    // Stream insertion
    friend ostream& operator<<(ostream& out,
                               const MyString& s) {
        out << s.str;
        return out;
    }

    // Stream extraction
    friend istream& operator>>(istream& in,
                               MyString& s) {
        char buffer[1000];

        in >> buffer;

        if (in) {
            int newSize = strlen(buffer) + 1;
            char* temp = new char[newSize];

            strcpy(temp, buffer);

            delete[] s.str;

            s.str = temp;
            s.buffer_size = newSize;
        }

        return in;
    }
};

int main() {
    // Initialization
    MyString s1("Hello");
    MyString s2(" World");
    MyString s3;

    // Concatenation
    s3 = s1 + s2;

    cout << "s3 (s1 + s2) : " << s3
         << " (Length: " << s3.length() << ")\n";

    s1 += "!";

    cout << "s1 after += : " << s1 << "\n";

    // Subscript
    s3[0] = 'h';

    cout << "Modified s3 : " << s3 << "\n";
    cout << "s3[6] : " << s3[6] << "\n";

    // Relational operators
    MyString a("Apple");
    MyString b("Banana");

    cout << boolalpha;

    cout << "\nComparisons:\n";

    cout << "Apple == Banana : " << (a == b) << "\n";
    cout << "Apple != Banana : " << (a != b) << "\n";
    cout << "Apple < Banana : " << (a < b) << "\n";
    cout << "Apple >= Banana : " << (a >= b) << "\n";

    // Self-assignment
    s3 = s3;

    cout << "\nAfter self-assignment: " << s3 << "\n";

    // Extraction
    MyString userInput;

    cout << "\nEnter a single word: ";
    cin >> userInput;

    cout << "You entered: " << userInput << "\n";

    return 0;
}
