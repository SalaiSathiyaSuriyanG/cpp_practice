
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/find-k-closest-elements/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        if(k <= 0) return {};
        if(k >= arr.size()) return arr;

        int left = 0, right = arr.size() - 1;

        while(right - left >= k){
            int modA = abs(arr[left] - x);
            int modB = abs(arr[right] - x);

            if(modA > modB) left++;
            else right--;
        }
        return vector<int>(arr.begin() + left, arr.begin() + (right + 1));
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        if(k <= 0) return {};
        if(k >= arr.size()) return arr;

        int left = 0, right = arr.size() - 1;

        while(right - left >= k){
            int modA = abs(arr[left] - x);
            int modB = abs(arr[right] - x);

            if(modA > modB) left++;
            else right--;
        }
        return vector<int>(arr.begin() + left, arr.begin() + (right + 1));
    }
};

int main(){
    Solution sol;
    int n, k, x;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> arr(n);
    cout <<"Enter the array elements in sorted order :\n";
    for(int i = 0; i < n; i++) cin >> arr[i];

    cout <<"\nEnter an integer you want to find the closest elements to : ";
    cin >> x;

    cout <<"\nEnter the number of closest elements you want : ";
    cin >> k;

    vector<int> result = sol.findClosestElements(arr, k, x);
    cout <<"\nThe "<< k <<" closest elements to "<< x <<" in the array are : [ ";
    for(int num : result){
        cout << num <<" ";
    }
    cout <<"]"<< endl;

    return 0;
}