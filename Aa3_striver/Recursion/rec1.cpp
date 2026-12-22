#include<iostream>
using namespace std;
void fun1(int i, int& n){
  if(i>n)
    return;
  cout << "Ajit" << endl;
  fun1(i + 1, n);
}
int main(){
  int n;
  cin >> n;
  fun1(1, n);
}
