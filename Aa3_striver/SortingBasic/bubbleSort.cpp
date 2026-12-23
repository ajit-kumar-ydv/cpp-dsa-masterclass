#include<bits/stdc++.h>
using namespace std;

// tc--> O(n2) // worst avg
// tc---> O(n) // best case
void bubble_sort(int arr[],int n){
  for (int i = n-1; i >= 0; i--){
    int didSwap = 0;
    for (int j = 0; j <= i-1;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[j], arr[j + 1]);
        didSwap = 1;
      }
    }
    if(didSwap==0)
      break;
  }
}

int main(){
  int n;
  cin >> n;
  int arr[n];

  for (int i = 0; i < n; i++){
    cin >> arr[i];
  }

  // bubble sort--> maxm ko last me push through adjacent swapping
  bubble_sort(arr, n);
  for(int el: arr)
    cout << el << " ";
}