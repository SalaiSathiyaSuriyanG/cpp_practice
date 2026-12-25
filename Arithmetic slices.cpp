
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/arithmetic-slices/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        int total = 0, curr = 0;

        if(n < 3) return 0;

        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                curr++;
                total += curr;
            }
            else curr = 0;
        }
        return total;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        int total = 0, curr = 0;

        if(n < 3) return 0;

        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]){
                curr++;
                total += curr;
            }
            else curr = 0;
        }
        return total;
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

    cout <<"Number of arithmetic subarrays : "<< sol.numberOfArithmeticSlices(nums)<< endl;

    return 0;
}