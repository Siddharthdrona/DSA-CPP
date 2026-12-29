#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> arr, int st, int end, int target) {
  if(st > end) return -1;

  int mid = st + ((end-st)/2);

  if(arr[mid] == target) {
    return mid;
  }
  if(arr[mid] >= target) {
    return binarySearch(arr, 0, mid-1, target);
  } 
  return binarySearch(arr, mid+1, end, target);
}

int main() {
  vector<int> arr = {1,2,3,4,5};

  cout << binarySearch(arr, 0, arr.size()-1, 6);

  return 0;
}