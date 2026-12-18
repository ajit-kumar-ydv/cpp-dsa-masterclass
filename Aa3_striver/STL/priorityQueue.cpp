#include<bits/stdc++.h>
using namespace std;

void explainPQ(){
  priority_queue<int> pq;

  pq.push(5); // {5};
  pq.push(2); // {5,2};
  pq.push(8); // {5,2,8};
  pq.emplace(10); // {}

  while(!pq.empty()){
    cout << pq.top() << " ";
    pq.pop();
  } 

  // Minimum Heap
  priority_queue < int, vector<int>, greater<int>> pq1;
  pq1.push(5); // {5}
  pq1.push(2); // {2,5}
  pq1.push(8); // {2,5,8}
  pq1.emplace(10); // {2,5,8,10} // priority-->stores in sorted way

  cout << pq.top(); // prints 2
}

int main(){
    priority_queue<int> pq;

  pq.push(5); // {5};
  pq.push(2); // {5,2};
  pq.push(8); // {8,5,2};
  pq.emplace(10); // {10,8,5,2}

  while(pq.empty()==false){
    cout << pq.top() << " ";
    pq.pop();
  }
  cout << "done";
}
