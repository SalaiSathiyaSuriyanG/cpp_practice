
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        int n = nums.size();
        if(n < 2) return 0; 
        int diff = INT_MAX;

        sort(nums.begin(), nums.end());
        for(int i = 0; i + k <= n; i++){
            diff = min(diff, nums[i + k - 1] - nums[i]);
        }
        return diff;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        int n = nums.size();
        if(n < 2) return 0; 
        int diff = INT_MAX;

        sort(nums.begin(), nums.end());
        for(int i = 0; i + k <= n; i++){
            diff = min(diff, nums[i + k - 1] - nums[i]);
        }
        return diff;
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

    cout <<"Enter the value of k : ";
    cin >> k;
    
    cout <<"The minimum difference is : "<< sol.minimumDifference(nums, k)<< endl;

    return 0;
}