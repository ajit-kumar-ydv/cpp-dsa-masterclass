#include<bits/stdc++.h>
using namespace std;
void revArray(vector<int>& arr,int st, int end){
  if(st>=end)
    return;
  swap(arr[st], arr[end]);
  revArray(arr, st + 1, end - 1);
}
int main(){
  vector<int> arr = {1, 2, 3, 4, 5, 6};
  int n = arr.size();
  revArray(arr,0,n-1);
  for(int el : arr){
    cout << el << endl;
  }
}