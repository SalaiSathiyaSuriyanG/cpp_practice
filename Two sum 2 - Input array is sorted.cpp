
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0, j = numbers.size() - 1;
        
        while(i < j){
            int sum = numbers[i] + numbers[j];
            if(sum == target) return {i + 1, j + 1};
            else if(sum < target) i++;
            else j--;
        }
        return {-1, -1};
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0, j = numbers.size() - 1;
        
        while(i < j){
            int sum = numbers[i] + numbers[j];
            if(sum == target) return {i + 1, j + 1};
            else if(sum < target) i++;
            else j--;
        }
        return {-1, -1};
    }
};

int main(){
    Solution sol;
    int n, target;
    cout <<"Enter the number of elements : ";
    cin >> n;
    
    vector<int> numbers(n);
    cout <<"Enter the elements :\n";

    for(int i = 0; i < n; i++) cin >> numbers[i];

    cout <<"Enter the target : ";
    cin >> target;

    vector<int> result = sol.twoSum(numbers, target);
    if(result[0] == -1)
        cout <<"No solution found."<< endl;
    else
        cout <<"Indices of the two sum elements are : ["<< result[0] <<" , "<< result[1] <<"]"<< endl;

    return 0;
}