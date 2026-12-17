#include<iostream>
#include<string>
using namespace std;
int main(){
  string s = "College-CGR";
  cout << s[0] << endl;
  cout << s.length() << endl;//11
  s[s.length() - 1] = 'A';
  cout << s[10]; // A
}