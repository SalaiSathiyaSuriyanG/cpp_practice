
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/shortest-subarray-with-or-at-least-k-i/description/

- Time Complexity : O(n^2) 
- Space Complexity : O(1) 

class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int len = INT_MAX, n = nums.size();

        for(int i = 0; i < n; i++){
            int curr = 0;
            for(int j = i; j < n; j++){
                curr = curr | nums[j];
                if(curr >= k){
                    len = min(len, j - i + 1);
                    break;
                }
            }
        }
        return len == INT_MAX ? -1 : len;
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
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int len = INT_MAX, n = nums.size();

        for(int i = 0; i < n; i++){
            int curr = 0;
            for(int j = i; j < n; j++){
                curr = curr | nums[j];
                if(curr >= k){
                    len = min(len, j - i + 1);
                    break;
                }
            }
        }
        return len == INT_MAX ? -1 : len;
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

    cout <<"Enter k value : ";
    cin >> k;

    int result = sol.minimumSubarrayLength(nums, k);
    cout <<"\nLength of the shortest special non-empty subarray is : "<< result << endl;

    return 0;
}