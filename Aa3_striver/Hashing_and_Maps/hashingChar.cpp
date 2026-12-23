#include<bits/stdc++.h>
using namespace std;

int main(){
  string s; // only lowercase
  cin >> s;

  // precompute
  int hash[26] = {0}; // hash[256] // if not stated about string
  for (int i = 0; i < s.size();i++){
    hash[s[i] - 'a']++; // hash[s[i]]++ // for 256 
  }

  int q;
  cin >> q;
  while(q--){
    char ch;
    cin >> ch;
    // fetch
    cout << hash[ch - 'a'] << endl; // cout<<hash[ch] << endl;
  }
}