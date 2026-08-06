/*Given a sorted array nums and an integer x. Find the floor and ceil of x in nums. The floor of x is the largest element in the array which is smaller than or equal to x. The ceiling of x is the smallest element in the array greater than or equal to x. If no floor or ceil exists, output -1.*/
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int n = nums.size(); int small=-1, large=-1;
        vector<int> ans;
        int low =0, high = n-1;

        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid]>=x){
                large = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

         low =0, high = n-1;

        while(low<=high){
            int mid = low + (high-low)/2;
            if(nums[mid]<=x){
                small = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        int first, second;
    
            if(small==-1){
               first = -1; 
            }
            else{
                first = nums[small];
            }
            if(large==-1){
                second = -1;
            }
            else{
                second = nums[large];
            }
        


        ans.push_back(first); ans.push_back(second);
        return ans;

    }
};