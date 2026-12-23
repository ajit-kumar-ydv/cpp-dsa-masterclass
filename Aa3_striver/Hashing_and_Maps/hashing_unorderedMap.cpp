// unordered_map 
// tc --> best ore avg == O(1)
// tc---> worst Very minor case== O(N)

#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin >> n;
  int arr[n];
  unordered_map<int, int> mpp;
  for (int i = 0; i < n;i++){
    cin >> arr[i];
    mpp[arr[i]]++; // pre-compute
  }

  // iterate in the unoredered_map --> store in any way not SORTED
  for(auto it:mpp){
    cout << it.first << "->" << it.second << endl;
  }

  int q;
  cin >> q;
  while(q--){
    int number;
    cin >> number;
    // fetch
    cout << mpp[number] << endl;
  }
}
