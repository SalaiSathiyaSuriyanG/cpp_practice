
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/minimum-size-subarray-sum/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int len = INT_MAX, i = 0, n = nums.size();
        int sum = 0;
        bool state = false;

        for(int j = 0; j < n; j++){
            sum += nums[j];
            
            while(sum >= target){
                len = min(len, j - i + 1);
                state = true;
                sum -= nums[i];
                i++;
            }
        }
        return state ? len : 0;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int len = INT_MAX, i = 0, n = nums.size();
        int sum = 0;
        bool state = false;

        for(int j = 0; j < n; j++){
            sum += nums[j];
            
            while(sum >= target){
                len = min(len, j - i + 1);
                state = true;
                sum -= nums[i];
                i++;
            }
        }
        return state ? len : 0;
    }
};

int main(){
    Solution sol;
    int n, target;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];

    cout <<"Enter the target : ";
    cin >> target;

    cout <<"Length of minimum subarray sum is : "<< sol.minSubArrayLen(target, nums)<< endl;

    return 0;
}