#include <iostream>

enum days_of_wk {Sun=1, Mon, Tue, Wed, Thu, Fri, Sat};

int main()
{
    days_of_wk day1, day2;
    day1 = Mon;
    day2 = Fri;
    int diff;
    diff = day2-day1;
    std::cout << "The difference between Monday and Friday is "<<diff<<".";
    return 0;
}
