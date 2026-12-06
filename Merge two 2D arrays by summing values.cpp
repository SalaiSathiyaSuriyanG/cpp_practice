
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/description/

- Time Complexity : O(m + n) 
- Space Complexity : O(m + n) 

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> result;
        
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i][0] == nums2[j][0]){
                result.push_back({nums1[i][0], nums1[i][1] + nums2[j][1]});
                i++;
                j++;
            }
            else if(nums1[i][0] < nums2[j][0]){
                result.push_back(nums1[i]);
                i++;
            }
            else{
                result.push_back(nums2[j]);
                j++;
            }
        }
        while(i < nums1.size()){
            result.push_back(nums1[i]);
            i++;
        }
        while(j < nums2.size()){
            result.push_back(nums2[j]);
            j++;
        }

        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> result;
        
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i][0] == nums2[j][0]){
                result.push_back({nums1[i][0], nums1[i][1] + nums2[j][1]});
                i++;
                j++;
            }
            else if(nums1[i][0] < nums2[j][0]){
                result.push_back(nums1[i]);
                i++;
            }
            else{
                result.push_back(nums2[j]);
                j++;
            }
        }
        while(i < nums1.size()){
            result.push_back(nums1[i]);
            i++;
        }
        while(j < nums2.size()){
            result.push_back(nums2[j]);
            j++;
        }

        return result;
    }
};

int main(){
    Solution sol;
    int m, n;
    cout <<"Enter the size of the first array : ";
    cin >> m;
    cout <<"Enter the size of the second array : ";
    cin >> n;

    vector<vector<int>> nums1(m, vector<int>(2)), nums2(n, vector<int>(2));

    cout <<"\nEnter the Id and Value for each array in the first array :\n";
    for(int i = 0; i < m; i++){
        cin >> nums1[i][0] >> nums1[i][1];
    }
    
    cout <<"\nEnter the Id and Value for each array in the second array :\n";
    for(int i = 0; i < n; i++){
        cin >> nums2[i][0] >> nums2[i][1];
    }

    vector<vector<int>> result = sol.mergeArrays(nums1, nums2);
    cout <<"\nThe merged array is : [ ";
    for(auto &arr : result){
        cout <<"["<< arr[0] <<","<< arr[1] <<"] ";
    }
    cout <<"]"<< endl;

    return 0;
}