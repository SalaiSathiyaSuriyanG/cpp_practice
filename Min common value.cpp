
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/minimum-common-value/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i] < nums2[j]) i++;
            else if(nums1[i] > nums2[j]) j++;
            else return nums1[i];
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
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i] < nums2[j]) i++;
            else if(nums1[i] > nums2[j]) j++;
            else return nums1[i];
        }
        return -1;
    }
};

int main(){
    Solution sol;
    int m, n;
    cout <<"Enter the size of the two arrays :\n";
    cin >> m >> n;

    vector<int> nums1(m), nums2(n);
    cout <<"Enter the elements of the first array :\n";
    for(int i = 0; i < m; i++) cin >> nums1[i];

    cout <<"Enter the elements of the second array :\n";
    for(int i = 0; i < n; i++) cin >> nums2[i];

    int result = sol.getCommon(nums1, nums2);
    if(result != -1)   
        cout <<"The first common element is : "<< result << endl;
    else 
        cout <<"There is no common element between the two arrays."<< endl;

    return 0;
}