/*Given a sorted array arr[] and a number target, the task is to find the upper bound of the target in this given array.
The upper bound of a number is defined as the smallest index in the sorted array where the element is greater than the given number.

Note: If all the elements in the given array are smaller than or equal to the target, the upper bound will be the length of the array.*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int upperBound(vector<int>& arr, int target) {
        // code here
        int n = arr.size();
        int low = 0, high = n-1; int index=n;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(arr[mid]>target){
                index = mid;
                high = mid-1;
            }
            else if(arr[mid]<=target){
                low = mid+1;
            }
                
            }
        
        return index;
    }
};