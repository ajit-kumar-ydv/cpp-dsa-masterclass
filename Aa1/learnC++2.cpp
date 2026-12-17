#include<iostream>
using namespace std;
int main(){
  // string and getline
  string str;
  getline(cin, str);
  cout << str;

  //char --> there are 256 characters in the English dictionary 
  // and char can store all of them

  char ch;
  cin >> ch;
  cout << ch << endl;

  char group = 'A';
  

  return 0;
}