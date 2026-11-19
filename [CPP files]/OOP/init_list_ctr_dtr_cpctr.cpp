#include <iostream>
using namespace std;

class Weather
{
    private:
        float temp;
        int humidity;
        char unit;
    public:
        void set_temp(float t)
        {
            temp = t;
        }
        Weather(): unit('C'), humidity(50)
        {}
        Weather(char u):unit(u)
        {}
        void set_humidity(int h)
        {
            humidity = h; 
        }
        float get_temp()
        {
            return temp;
        }
        int get_humidity()
        {
            return humidity;
        }
        char get_unit()
        {
            return unit;
        }
        ~Weather()
        {
            cout << "Destructor function called!\n";
        }
};

int main()
{
    Weather w1, w2('F');
    w1.set_temp(34.64);
    w1.set_humidity(79);
    w2.set_temp(85.40);
    w2.set_humidity(60);
    // Weather w3 = w2;
    Weather w3(w2);

    cout << "Place 1: " << endl << "----------" << endl 
    << "Temperature: " << w1.get_temp() << " " << w1.get_unit() << endl 
    << "Humidity: " << w1.get_humidity() << "%" << endl; 
    
    cout << "\n";

    cout << "Place 2: " << endl << "----------" << endl 
    << "Temperature: " << w2.get_temp() << " " << w2.get_unit() << endl 
    << "Humidity: " << w2.get_humidity() << "%" << endl; 
    
    cout << "\n";

    cout << "Place 3: " << endl << "----------" << endl 
    << "Temperature: " << w3.get_temp() << " " << w3.get_unit() << endl 
    << "Humidity: " << w3.get_humidity() << "%" << endl; 

    cout << "\n";

    return 0;
}