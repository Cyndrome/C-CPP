#include <iostream>
using namespace std;

class coord
{
    int x, y; // coordinate values
public:
    coord()
    {
        x=0;
        y=0;
    }
    coord(int i, int j)
    {
        x=i;
        y=j;
    }
    void get_xy(int &i, int &j)
    {
        i=x;
        j=y;
    }
    coord operator+(coord ob2);
    coord operator+(int n);
    //friend coord operator+(coord ob1,coord ob2);
};

// Overload + relative to coord class.
coord coord::operator+(coord ob2)
{
    coord temp;
    temp.x = x + ob2.x;
    temp.y = y + ob2.y;

    return temp;
}
coord coord::operator+(int n)
{
    coord temp;
    temp.x = x + n;
    temp.y = y + n;

    return temp;
}

//coord operator+(coord ob1,int ob2)
//{
//  coord temp;
//  temp.x = ob1.x + ob2.x;
//  temp.y = ob1.y + ob2.y;
//
//  return temp;
//}

int main()
{
    coord c1(2,3), c2(5, 6), c3;
    int x, y;

    //c3 = c1 + c2; // add two objects - this calls operator+()
    c3 = c1 + 5;
    c3 = 5 + c1
    c3.get_xy(x, y);
    cout << "(c1+c2) X: " << x << ", Y: " << y << "\n";
    std::ios mystream;
    return 0;
}

