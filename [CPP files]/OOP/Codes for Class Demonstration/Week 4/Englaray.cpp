// englaray.cpp
// objects using English measurements
#include <iostream>
using namespace std;

std::string prntSuf(int n) {
    // Exceptions: numbers ending in 11, 12, or 13 always get "th"
    std::string ret_string = std::to_string(n);
    int mod100 = n % 100;
    if (mod100 >= 11 && mod100 <= 13) {
        return ret_string+"th";
    }

    // Standard cases based on the last digit
    switch (n % 10) {
        case 1:  return ret_string+"st";
        case 2:  return ret_string+"nd";
        case 3:  return ret_string+"rd";
        default: return ret_string+"th";
    }
}

////////////////////////////////////////////////////////////////
class Distance {                  //English Distance class
  private:
    int feet;
    float inches;
  public:
    Distance():feet(0),inches(0) {}
    Distance(int p_feet, float p_inches):feet(0),inches(0){
        setDistance(p_feet,p_inches);
    }
    void setDistance(int p_feet, float p_inches) {
        feet = p_feet;   inches = p_inches;
    }
    void showdist() const {     //display distance
        cout << feet << "\'-" << inches << '\"'<<endl;
    }
};
////////////////////////////////////////////////////////////////
int main(){
    const int _size = 3;
    Distance dist[_size] =
        {Distance(1,1), Distance(2,2)};
    for(int i=0;i<_size;i++){
        cout<<prntSuf(i+1)<<" Distance is:  ";
        dist[i].showdist();
    }
}



