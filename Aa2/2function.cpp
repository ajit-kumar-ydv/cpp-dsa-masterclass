#include<iostream>
using namespace std;
// Take two numbers and print its sum

int sum(int a,int b){
  return a + b;
}

int main(){
  int num1, num2;
  cin >> num1 >> num2;
  // int ans = num1 + num2;
  // cout << ans << endl;
  int ans = sum(num1, num2);
  cout << ans;

  
  return 0;

}