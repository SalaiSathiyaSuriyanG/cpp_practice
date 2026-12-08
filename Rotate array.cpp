
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/rotate-array/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k %= nums.size();

        //Reverse the whole array to bring the last k elements to the front
        reverse(nums.begin(), nums.end());

        //Restore the original order of the first k elements (indices 0 to k - 1)
        reverse(nums.begin(), nums.begin() + k);

        //Restore the original order of the remaining elements (indices k to n - 1)
        reverse(nums.begin() + k, nums.end());
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k %= nums.size();

        //Reverse the whole array to bring the last k elements to the front
        reverse(nums.begin(), nums.end());

        //Restore the original order of the first k elements (indices 0 to k - 1)
        reverse(nums.begin(), nums.begin() + k);

        //Restore the original order of the remaining elements (indices k to n - 1)
        reverse(nums.begin() + k, nums.end());
    }
};

int main(){
    Solution sol;
    int n, k;
    cout <<"Enter the size of the array : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the elements of the array :\n";
    
    for(int i = 0; i < n; i++) cin >> nums[i];

    cout <<"Enter the number of rotations : ";
    cin >> k;

    sol.rotate(nums, k);
    cout <<"Rotated array : [ ";
    for(int i = 0; i < n; i++) cout << nums[i] << " ";
    cout << "]" << endl;

    return 0;
}