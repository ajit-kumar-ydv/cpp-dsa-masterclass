#include<bits/stdc++.h>
using namespace std;

void explainSet(){
  set<int> st;
  st.insert(1); // {1}
  st.emplace(2);// {1,2}
  st.insert(2); // {1,2}
  st.insert(4); // {1,2,4}
  st.insert(3); // {1,2,3,4} // SORTED order me store

  // Functionality of insert in vector
  // can be used also, that only increases
  // efficiency

  // begin(), end(), rbegin(), rend(), size()
  // empty() and swap() are same as those of above

  //{1,2,3,4,5}
  auto it = st.find(3); // gives iterator address khdo
 
  //{1,2,3,4,5}
  auto it1 = st.find(6); // not found, give address of after end

  //{1,4,5}
  st.erase(5); // erases 5 // takes logarithmic time

  int cnt = st.count(1); // if 1 exist in set give --> 1 nhi to 0
}

int main(){

}
