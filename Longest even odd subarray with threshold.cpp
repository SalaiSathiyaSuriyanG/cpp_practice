
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/longest-even-odd-subarray-with-threshold/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int len = 0, curr_len = 0;

        for(int i = 0; i < nums.size(); i++){
            // Reset if number exceeds threshold
            if(nums[i] > threshold) 
                curr_len = 0;

            // If a subarray already exists and the parities are alternate, extend the subarray
            else if(i > 0 && curr_len > 0 && nums[i] % 2 != nums[i - 1] % 2)
                curr_len++;

            // Start a new subarray with an even number
            else if(nums[i] % 2 == 0) 
                curr_len = 1;

            // Reset if number cannot start or extend a valid subarray
            else curr_len = 0;

            len = max(curr_len, len);
        }
        return len;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int len = 0, curr_len = 0;

        for(int i = 0; i < nums.size(); i++){
            // Reset if number exceeds threshold
            if(nums[i] > threshold) 
                curr_len = 0;

            // If a subarray already exists and the parities are alternate, extend the subarray
            else if(i > 0 && curr_len > 0 && nums[i] % 2 != nums[i - 1] % 2)
                curr_len++;

            // Start a new subarray with an even number
            else if(nums[i] % 2 == 0) 
                curr_len = 1;

            // Reset if number cannot start or extend a valid subarray
            else curr_len = 0;

            len = max(curr_len, len);
        }
        return len;
    }
};

int main(){
    Solution sol;
    int n, th;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];

    cout <<"Enter the threshold : ";
    cin >> th;

    cout <<"\nSize of the longest alternating subarray is : "<< sol.longestAlternatingSubarray(nums, th)<< endl;

    return 0;
}