#include <iostream>
#include <cmath>
using namespace std;

class Distance
{
    private:
        int feet;
        float inches;
    public:
        void validate_dist()
        {
            if (inches >= 12.0)
            {
                int ext_f = inches / 12;
                float ext_i = fmod(inches, 12);
                feet = feet + ext_f;
                inches = ext_i;
            }   
        }
        Distance():feet(0), inches(0)
        {

        }
        Distance(int ft, float in):feet(ft), inches(in)
        {
            validate_dist();
        }
        void getDist()
        {
            cout << "Enter feet: ";
            cin >> feet;
            cout << "Enter inches: ";
            cin >> inches;
            validate_dist();
        }
        void showDist()
        {
            cout << feet << " feet " << inches << " inches" << endl;
        }
        Distance operator + (Distance d2) const 
        {
            int f = feet + d2.feet;
            float i = inches + d2.inches;
            return Distance (f, i);
        }
};

int main()
{
    Distance d1, d3, d4;
    d1.getDist();

    Distance d2(11, 6.25);
    d3 = d1 + d2;
    d4 = d1 + d2 + d3;

    cout << "d1 = ";
    d1. showDist(); 
    cout << "d2 = ";
    d2. showDist(); 
    cout << "d3 = ";
    d3.showDist();
    cout << "d4 = ";
    d4.showDist(); 
 
    return 0;
}