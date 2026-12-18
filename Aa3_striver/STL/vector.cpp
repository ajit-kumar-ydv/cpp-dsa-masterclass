#include<bits/stdc++.h>
using namespace std;
void explainVector(){{
  vector<int> v;
  v.push_back(1);  // v = {1}
  v.emplace_back(2); // v = {1,2}

  vector<pair<int, int>> vec;

  //v.push_back({1, 2});
  v.emplace_back(1, 2);

  vector<int> v1(5); // v1 = {0,0,0,0,0}
  vector<int> v2(5, 20); // v2 = {20,20,20,20,20}

  vector<int> v3(v2); // v3 = {20,20,20,20,20}

  // iterator
  vector<int>::iterator it = v.begin(); // iterator address deta hai
  it++;
  cout << *(it) << " "; // yes, uss address pr ka value de dega

  it = it + 2;
  cout << *(it) << " ";

  vector<int>::iterator it1 = v.end();

  for (vector<int>::iterator it = v.begin(); it != v.end();it++){
    cout << *(it) << " ";
  }

  for (auto it = v.begin(); it != v.end();it++){
    cout << *(it) << " ";
  }

  // auto likhne se data type cpp khud handle kr leta hai

  for(auto it:v){
    cout << it << " ";
  }

  //delete
  v.erase(v.begin() + 1);
  //{10,20,12,23,35}
  v.erase(v.begin() + 2, v.begin() + 4);//{10,20,35}-->// [start,end)

  // Insert function
  vector<int> v5(2, 100); //{100,100}
  v.insert(v.begin(), 300); // {300,100,100}
  v.insert(v.begin() + 1, 2, 10); //{300,10,10,100,100};

  vector<int> copy(2, 50); //{50,50}
  v.insert(v.begin(), copy.begin(), copy.end());//{50,50,300,10,10,100,100}

  //{10,20}
  cout << v.size();//2

  //{10,20}
  v.pop_back(); //{10}

  //v1 -> {10,20}
  //v2 -> {30,40}
  v1.swap(v2); // v1->{30,40}; // v2->{10,20};

  v.clear(); // erases the entire vector

  v.empty();// true or false
}}
int main(){

}