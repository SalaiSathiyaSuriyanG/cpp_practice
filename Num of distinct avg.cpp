
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/number-of-distinct-averages/description/

- Time Complexity : O(n log n) 
- Space Complexity : O(n) 

class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        unordered_set<double> st;
        sort(nums.begin(), nums.end());
        int left = 0;
        int right = nums.size() - 1;

        while(left < right){
            double avg = (nums[left] + nums[right]) / 2.0;
            st.insert(avg);
            left++;
            right--;
        }
        return st.size();
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        unordered_set<double> st;
        sort(nums.begin(), nums.end());
        int left = 0;
        int right = nums.size() - 1;

        while(left < right){
            double avg = (nums[left] + nums[right]) / 2.0;
            st.insert(avg);
            left++;
            right--;
        }
        return st.size();
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the array size (in even) : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    int result = sol.distinctAverages(nums);
    cout <<"The number of distinct averages is : "<< result << endl;

    return 0;
}