#include<iostream>
using namespace std;
void printNto1Back(int i,int& n){
  if(i>n)
    return;
  printNto1Back(i + 1, n);
  cout << i << endl;
}

int main(){
  int n;
  cin >> n;
  printNto1Back(1, n);
}