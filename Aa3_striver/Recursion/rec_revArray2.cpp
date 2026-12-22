#include<bits/stdc++.h>
using namespace std;

void revArray(vector<int>& arr,int i,int n){
  if(i>n/2)
    return;
  swap(arr[i], arr[n - i - 1]);
  revArray(arr, i + 1, n);
}
int main(){
  vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8};
  int n = arr.size();
  revArray(arr, 0, n);
  for(int el:arr){
    cout << el << " ";
  }
}
