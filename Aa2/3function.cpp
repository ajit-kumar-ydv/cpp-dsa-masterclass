#include<iostream>
using namespace std;
// pass by reference
void change(int& a){
  a = a + 10;
  cout << "Inside fun = " << a << endl;
}

//pass by value
void doSomething(int num){
  cout << num << endl; // 10
  num += 5;
  cout << num << endl; // 15
  num += 5;
  cout << num << endl; // 20
}
int main(){
  int num = 10;
  doSomething(num);
  cout << num << endl; // 10
  int x = 50;
  change(x);
  cout << "Inside main = " << x << endl;
}

// array - default pass by reference
