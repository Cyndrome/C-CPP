#include<iostream>
using namespace std;
class Distance
{
private:
    int feet;
    float inches;
public:
    Distance() : feet(0), inches(0.0)
    {  }
    Distance(int ft, float in)  : feet(ft), inches(in)
    {  }
    void getdist()
    {
        cout << "\nEnter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
    }

    ///cannot change any member variable in this function
    ///cannot call any non-const member function herer
    void showdist() const
    {
        cout << feet << "\'-" << inches << '\"';
    }

    void add_dist(Distance,  Distance);


    /// const funciton parameter. You cannot change the value of the parameter inside this function
    void test_const_function_argument(const int value);


};

    /// const funciton parameter. You cannot change the value of the parameter inside this function
    void Distance::test_const_function_argument(const int value)
    {
        value = 5;
    }

void Distance::add_dist(Distance d2,  Distance d3)
{
    inches = d2.inches + d3.inches;
    feet = 0;
    if(inches >= 12.0)
    {
        inches -= 12.0;
        feet++;
    }
    feet += d2.feet + d3.feet;
}
////////////////////////////////////////////////////////////////
int main()
{
    Distance dist1, dist3;          //define two lengths
    Distance dist2(11, 6.25);       //define and initialize dist2

    dist1.getdist();                //get dist1 from user
    dist3.add_dist(dist1, dist2);   //dist3 = dist1 + dist2

    //display all lengths
    cout << "\ndist1 = ";
    dist1.showdist();
    cout << "\ndist2 = ";
    dist2.showdist();
    cout << "\ndist3 = ";
    dist3.showdist();
    cout << endl;
    return 0;
}
