
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/find-the-duplicate-number/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            int index = abs(nums[i]);
            if(nums[index] < 0) return index;

            nums[index] = -nums[index];
        }
        return -1;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            int index = abs(nums[i]);
            if(nums[index] < 0) return index;

            nums[index] = -nums[index];
        }
        return -1;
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

    cout <<"The duplicate number is : " << sol.findDuplicate(nums) << endl;

    return 0;
}