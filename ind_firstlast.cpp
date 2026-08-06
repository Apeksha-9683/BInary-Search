/*Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value.

If target is not found in the array, return [-1, -1].

You must write an algorithm with O(log n) runtime complexity.*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange_wrong_approach(vector<int>& nums, int target) {
        vector<int> ans; int index; int n = nums.size();
        int low=0, high = n-1;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid]==target){
                
                if(nums[mid]==nums[mid-1]){
                    continue;
                }
                else if(nums[mid]==nums[mid+1]){
                    ans.push_back(mid);
                }

                else if(nums[mid]==nums[mid+1]){
                    index = mid;
                    ans.push_back(index);
                }
                else{
                    return {mid,mid};
                }
            }

            else if(nums[mid]>target){
                high = mid-1;
            }
            else {
                low = mid+1;  
            }
        }

        return ans;
    }



};