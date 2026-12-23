#include<bits/stdc++.h>
using namespace std;
// TC in pre-compute or fetch --> LOG(N) --> N = no of elements in map
int main(){
  int n;
  cin >> n;
  int arr[n];
  for(int i = 0; i < n;i++){
    cin >> arr[i];
  }

  // pre-compute
  // key   value // key jo exist nhi krta uska value 0 by default
  // num   freq
  map<int, int> mpp;
  for (int i = 0; i < n;i++){
    mpp[arr[i]]++;
  }

  // map store in sorted order -- see by iterating on the map
  // for(auto it:mpp){
  //   cout << it.first << "->" << it.second << endl;
  // }


  int q;
  while(q--){
    int num;
    cin >> num;
    // fetch
    cout << mpp[num] << endl;
  }
}