
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/apply-operations-to-an-array/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == nums[i + 1]){
                nums[i] *= 2;
                nums[i + 1] = 0;
            }
        }
        int nonZeroIndx = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0){
                swap(nums[nonZeroIndx], nums[i]);
                nonZeroIndx++;
            }
        }

        while(nonZeroIndx < nums.size()) nums[nonZeroIndx++] = 0;
        
        return nums;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == nums[i + 1]){
                nums[i] *= 2;
                nums[i + 1] = 0;
            }
        }
        int nonZeroIndx = 0;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0){
                swap(nums[nonZeroIndx], nums[i]);
                nonZeroIndx++;
            }
        }

        while(nonZeroIndx < nums.size()) nums[nonZeroIndx++] = 0;
        
        return nums;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    sol.applyOperations(nums);
    cout <<"Array after applying operations : [ ";
    for(int i = 0; i < n; i++){
        cout << nums[i] <<" ";
    }
    cout <<"]"<< endl;

    return 0;
}