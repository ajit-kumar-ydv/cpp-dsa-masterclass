#include<bits/stdc++.h>
using namespace std;
// hashing -> prestoring / fetching
// array me kon kitne baar aa rha hai
// int hash[1e7] // global me 10^7 tk okay plus 1 bhi ok
// bool hash[10^8] // global me 10^8 tk okay plus 1 bhi ok
int main(){
  int n;
  cin >> n; // size of array
  int arr[n]; 
  for (int i = 0; i < n;i++){
    cin >> arr[i];
  }

  // int hash[10^6] // inside main ok + 1 ok
  // bool hash[10^7] // inside main ok +1 ok
  // precompute // given maxm value in array is 12
  int hash[13] = {0}; // hash array or say frequency array
  for (int i = 0; i < n;i++){
    hash[arr[i]] += 1;
  }

  int q; // query kitne number ka count check krne hai
  cin >> q;
  while(q--){
    int number; // kon number check krna hai
    cin >> number;
    // fetch
    cout << hash[number] << endl; // hash[number] ---> uska count de dega
  }
  return 0;
}

