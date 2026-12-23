#include<bits/stdc++.h>
using namespace std;
// curr ko arr ke minimum se swap
// mtlb minimum ko aage late jao


// TC-->O(n2)  // worst avg best 
void selection_sort(int arr[],int n){
  for (int i = 0; i <= n-2 ;i++){
    int minIdx = i;
    for (int j = i; j <= n-1 ;j++){
      if(arr[j] < arr[minIdx])
        minIdx = j;
    }
    swap(arr[i], arr[minIdx]);
  }
}
int main(){
  int n;
  cin >> n;
  int arr[n];

  for (int i = 0; i < n;i++){
    cin >> arr[i];
  }
  for(int el:arr)
    cout << el << " " ;

  selection_sort(arr, n);

  cout << endl;
  for(int el: arr)
    cout << el << " " ;
}