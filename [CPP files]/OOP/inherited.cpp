#include <iostream>
using namespace std;

class Engine
{
    private:
        int horsepower;
    public:
        Engine (int hp):horsepower(hp)
        {

        }
        int getPower()
        {
            return horsepower;
        }
};

class Vehicle
{
    protected:
        int topSpeed;
    public:
    Vehicle(int s): topSpeed(s)
    {

    }
    void setSpeed(int s) 
    { 
        topSpeed = s; 
    }
    int getSpeed() 
    { 
        return topSpeed; 
    }
    void drive()
    {
        cout << "Vehicle moving at " << topSpeed << " km/h." << endl;
    }
    void describe()
    {
        cout << "It's not Max Verstappen!" << endl;
    }
};

class Car: public Vehicle
{
    protected:
        int wheels = 4;
    public:
        Car(int s): Vehicle(s)
        {

        }
        void drive()
        {
            cout << "Driving on " << wheels << " wheels." << endl;
        }
        void describe()
        {
            cout << "It's not lightning McQueen!" << endl;
        }
};

class RaceCar: public Car
{
    private:
        Engine engine;
    public:
        RaceCar(int s, int hp): Car(s), engine(hp)
        {

        }
        void drive()
        {
            cout << "Racing flat out, at " << getSpeed() << " km/h!" << endl;
        }
        void report()
        {
            cout << "Engine power: " << engine.getPower() << " hp." << endl;
        }
};

int main()
{
    RaceCar rc(340, 1000);
    rc.describe();        // inherited from Vehicle
    rc.drive();           // RaceCar's version
    rc.Car::drive();      // Car's version
    rc.report();

    Vehicle& v = rc;   // same object
    Vehicle  c = rc;   // separate copy

    c.setSpeed(100);
    rc.drive();     // Top speed: 340 km/h  (unchanged)

    v.setSpeed(200);
    rc.drive();     // Top speed: 200 km/h  (changed)
    c.drive();      // Top speed: 100 km/h  (independent)
    return 0;
}