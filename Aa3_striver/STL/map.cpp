#include<bits/stdc++.h>
using namespace std;

//map store unique key in sorted order

void explainMap(){

  map<int, int> mpp;
  map<int, pair<int, int>> mpp1;
  map<pair<int, int>, int> mpp2;

  mpp[1] = 2;
  mpp.insert({3, 1});
  mpp.insert({2, 4});

  for(auto it : mpp){
    cout << it.first << " " << it.second << endl;
  }
  // k   v
  // 1  2
  // 2  4
  // 3  1

  cout << mpp[1]; // 2
  cout << mpp[6]; // 0 --> because key 6 doesnt exist

  auto it = mpp.find(3);
  cout << (*(it)).second;

  auto it2 = mpp.find(5); // mpp.end() // bcz not found

  // SYNTAX
  auto it3 = mpp.lower_bound(2);
  auto it4 = mpp.upper_bound(3);

  // erase, swap, size, empty, are same as above

}

int main(){
  return 0;

}
