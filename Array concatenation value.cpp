
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/find-the-array-concatenation-value/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        long long i = 0, j = nums.size() - 1;
        long long result = 0;

        if(nums.size() == 1) return nums[0];

        while(i < j){
            string conc = to_string(nums[i]) + to_string(nums[j]);
            result += stoi(conc);
            i++;
            j--; 
        }
        if(i == j) result += nums[i];
        
        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        long long i = 0, j = nums.size() - 1;
        long long result = 0;

        if(nums.size() == 1) return nums[0];

        while(i < j){
            string conc = to_string(nums[i]) + to_string(nums[j]);
            result += stoi(conc);
            i++;
            j--; 
        }
        if(i == j) result += nums[i];
        
        return result;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the number of elements in the array : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];
    
    cout <<"The concatenated value is : "<< sol.findTheArrayConcVal(nums);

    return 0;
}