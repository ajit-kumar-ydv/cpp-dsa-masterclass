#include<bits/stdc++.h>
using namespace std;
//PAIRS
void explainPair(){
  pair<int, int> p = {1, 3};
  cout << p.first << " " << p.second << endl;
  pair<int, pair<int, int>> q = {1, {2, 3}};
  cout << q.first << " " << q.second.first << " " << q.second.second << endl;

  pair<int, int> arr[] = {{1, 2}, {2, 3}, {4, 5}};
  cout << arr[1].second; //3
}


int main(){
  return 0;
}