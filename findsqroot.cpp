/*Given a positive integer n, find the square root of n. If n is not a perfect square, then return the floor value.

Floor value of any number is the greatest Integer which is less than or equal to that number.*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int floorSqrt(int n) {
        // code here
        int low = 1, high=n; int mid;
        while(low<=high){
            mid=low+(high-low)/2;
            long long sq = 1LL*mid*mid;
            
            if(sq==n){
                return mid;
            }
            else if(sq>n){
                high=mid-1;
            }
            else if(sq<n){
                low= mid+1;
            }
        }
        
        if(low>high){
            return high;
        }
        
        return -1;
    }
};