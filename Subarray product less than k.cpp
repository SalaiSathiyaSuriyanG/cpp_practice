
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/subarray-product-less-than-k/description/

- Time Complexity : O(n^2) 
- Space Complexity : O(1) 

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int sub = 0, n = nums.size();

        for(int i = 0; i < n; i++){
            int prod = 1;
            
            for(int j = i; j < n; j++){
                prod *= nums[j];
                if(prod < k) sub++;
                else break;
            }
        }
        return sub;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int sub = 0, n = nums.size();

        for(int i = 0; i < n; i++){
            int prod = 1;
            
            for(int j = i; j < n; j++){
                prod *= nums[j];
                if(prod < k) sub++;
                else break;
            }
        }
        return sub;
    }
};

int main(){
    Solution sol;
    int n, k;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];

    cout <<"Enter the k value : ";
    cin >> k;

    int result = sol.numSubarrayProductLessThanK(nums, k);
    cout <<"Number of subarrays that have product less than "<< k <<" are : "<< result << endl;
    
    return 0;
}