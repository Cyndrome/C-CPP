#include<iostream>

using namespace std;

///abstract class

class Shape
{
public:
    virtual std::string info();

    virtual float area()=0;

    void displayClassname(){ cout<<"Shape";}
};
std::string Shape::info()
{
        return string("I am a Shape\n");
}

class TwoDShape : public Shape
{

};

class Triangle : public Shape
{
    float base, height;
public:
    Triangle(float b,float h):base(b),height(h)
    {

    }
    float area()
    {
        return 0.5*base*height;
    }

    std::string info()
    {
        return string("I am a triangle\n");
    }
    std::string info2()
    {
        return string("I am a second triangle\n");
    }
};

class Rectangle : public Shape
{
    float length, width;
public:
    Rectangle(float l, float w):length(l),width(w)
    {

    }
    float area()
    {
        return length*width;
    }
    string info()
    {
        return string("I am a Rectangle\n");
    }



};

class Circle : public Shape
{
    float radius;
public:
    Circle(float r):radius(r)
    {

    }
    float area()
    {
        return 3.1416*radius*radius;
    }
    std::string info()
    {
        return string("I am a Circle\n");
    }
};

class hTr : public Triangle
{

public:
    hTr(int b,int h):Triangle(b/2,h)
    {

    }
    std::string info()
    {
        return string("I am a half triangle");
    }
    std::string info2()
    {
        return string("I am a half second triangle");
    }
};

int main()
{
//    Shape sample;
    TwoDShape ss;
    Shape* s[10];
//    for(int i=0; i<10; i++)
//        s[i] = null;

    s[0]= new Triangle(10,10);
    s[1]= new Rectangle(10,10);
    s[2]= new Circle(10);
    s[3]= new hTr(10,10);

    for(int i=0; i<4; i++) {
        if(s[i])
            cout<<s[i]->info();
//            cout<<s[i]->info()<<" area :"<<s[i]->area()<<endl;
    }

//    Triangle* t = new hTr(10,10);
//
//    cout<<t->info2();
//
//    delete t;


    delete s[0];
    delete s[1];
    delete s[2];
    delete s[3];
    return 0;
}
