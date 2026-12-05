#include <iostream>
using namespace std;

class base
{
    int x;
public:
    void display()
    {
        cout<<"Displaying base\n";
    }
    void setx(int i)
    {
        x = i;
    }
    int getx()
    {
        return x;
    }
};

class derived : public base
{
    int y;
public:
    void display()
    {
        cout<<"Displaying derived\n";
    }
    void sety(int i)
    {
        y = i;
    }
    int gety()
    {
        return y;
    }
};

int main()
{
    base *p; /// pointer to base type
    base b_ob; /// object of base
    p = &b_ob;


    derived *d; /// pointer to derived type
    derived d_ob; /// object of derived
    d = &d_ob;

    /// use base class pointer p to access base object
    p = &b_ob;
//    p->setx(10); /// access base object
//    p->display();
//    cout << "Base object x: " << p->getx() << '\n';


////    /// use derived class pointer p to access derived object
//    d = &d_ob;
//    d->setx(22);
//    d->sety(222);
//    d->display();
//    cout << "derived object x: " << d->getx() << '\n';
//    cout << "derived object y: " << d->gety() << '\n';



    /// use base class pointer p to access derived object

    p = &d_ob;

    ///pointers to objects of a derived class are type compatible
    /// with pointers to objects of the base class
//
//    p->setx(10); /// access derived objects' base members.
//    cout << "Derived object pointed by base class pointer x: " << p->getx() << '\n';

    /// overridden but base class member will be executed
    p->display();


///// trying to access derived part of the object
//    p->sety(100);
//    cout << "derived object y: " << p->gety() << '\n';
/////cannot access derived member using base class pointer pointing to a derived class object

    /// use derived class pointer d to point a base class object
    d=&b_ob; /// its not allowed

    return 0;
}

