
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/maximum-strong-pair-xor-i/description/

- Time Complexity : O(n^2) 
- Space Complexity : O(1) 

class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int pair = INT_MIN, n = nums.size();
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(abs(nums[i] - nums[j]) <= min(nums[i], nums[j]))
                    pair = max(pair, nums[i] ^ nums[j]);
            }
        }
        return pair;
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
    int maximumStrongPairXor(vector<int>& nums) {
        int pair = INT_MIN, n = nums.size();
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(abs(nums[i] - nums[j]) <= min(nums[i], nums[j]))
                    pair = max(pair, nums[i] ^ nums[j]);
            }
        }
        return pair;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];

    int result = sol.maximumStrongPairXor(nums);
    cout <<"The maximum XOR value out of all possible strong pairs is : "<< result << endl;

    return 0;
}