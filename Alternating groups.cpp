
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/alternating-groups-i/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int count = 0, n = colors.size();

        for(int curr = 0; curr < n; curr++){
            int prev = (curr + n - 1) % n;
            int next = (curr + n + 1) % n;

            if(colors[curr] != colors[prev] && colors[prev] == colors[next]) count++;
        }
        return count;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int count = 0, n = colors.size();

        for(int curr = 0; curr < n; curr++){
            int prev = (curr + n - 1) % n;
            int next = (curr + n + 1) % n;

            if(colors[curr] != colors[prev] && colors[prev] == colors[next]) count++;
        }
        return count;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the array size : ";
    cin >> n;

    vector<int> colors(n);
    cout <<"Enter the array elements :\n";
    for(int i = 0; i < n; i++) cin >> colors[i];

    cout <<"Number of alternating groups : "<< sol.numberOfAlternatingGroups(colors) << endl;

    return 0;
}