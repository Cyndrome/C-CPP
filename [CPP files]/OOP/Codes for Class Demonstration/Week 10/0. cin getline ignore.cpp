// Use getline() to read a string that contains spaces.
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
  char str[80];
  string string_str;

  cout << "(Using cin) Enter your name: ";
  cin>>str;
  cout << str << '\n';

  ///this removes all the character in the buffer.
  cin.ignore(numeric_limits<streamsize>::max(),'\n');
  cout << "(Using cin.getline) Enter your name: ";
  cin>>ws; // remove any leading whitespace
  cin.getline(str, 79);
  cout << str << '\n';

  cout << "(Using std::getline) Enter your name: ";
  cin>>ws;
  std::getline(std::cin,string_str,'$');
  cout << string_str << '\n';
  return 0;
}

