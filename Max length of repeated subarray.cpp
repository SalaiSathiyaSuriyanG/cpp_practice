
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/maximum-length-of-repeated-subarray/description/

- Time Complexity : O(m*n) 
- Space Complexity : O(m*n) 

class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int len = 0;
        int n = nums1.size(), m = nums2.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){

                if(nums1[i - 1] == nums2[j - 1]){
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                }
                else dp[i][j] = 0;
                
                len = max(len, dp[i][j]);
            }
        }
        return len;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int len = 0;
        int n = nums1.size(), m = nums2.size();

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){

                if(nums1[i - 1] == nums2[j - 1]){
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                }
                else dp[i][j] = 0;
                
                len = max(len, dp[i][j]);
            }
        }
        return len;
    }
};

int main(){
    Solution sol;
    int m, n;
    cout <<"Enter the size of array 1 and 2 :\n";
    cin >> m >> n;

    vector<int> nums1(m), nums2(n);
    cout <<"Enter the elements of array 1 :\n";
    for(int i = 0; i < m; i++) cin >> nums1[i];

    cout <<"Enter the elements of array 2 :\n";
    for(int i = 0; i < n; i++) cin >> nums2[i];

    int result = sol.findLength(nums1, nums2);
    cout <<"The maximum length of a subarray that appears in both arrays is : "<< result << endl;

    return 0;
}