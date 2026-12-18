#include<bits/stdc++.h>
using namespace std;

void explainMultiSet(){
  // Everything is same as set
  // only stores duplicates elements also

  multiset<int> ms;
  ms.insert(1); // {1}
  ms.insert(1); // {1,1}
  ms.insert(1); // {1,1,1}

  ms.erase(1); // all 1's erased

  int cnt = ms.count(1); // 0

  // only a single one erased
  ms.erase(ms.find(1));

  
}
