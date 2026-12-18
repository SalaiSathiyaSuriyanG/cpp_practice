
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/minimum-recolors-to-get-k-consecutive-black-blocks/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int ops = 0;

        for(int i = 0; i < k; i++){
            if(blocks[i] == 'W') ops++;
        }
        int result = ops;
        
        for(int i = k; i < blocks.size(); i++){
            if(blocks[i] == 'W') ops++;
            if(blocks[i - k] == 'W') ops--;
            result = min(result ,ops);
        }
        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int ops = 0;

        for(int i = 0; i < k; i++){
            if(blocks[i] == 'W') ops++;
        }
        int result = ops;
        
        for(int i = k; i < blocks.size(); i++){
            if(blocks[i] == 'W') ops++;
            if(blocks[i - k] == 'W') ops--;
            result = min(result ,ops);
        }
        return result;
    }
};

int main(){
    Solution sol;
    string blocks;
    int k;

    cout <<"Enter a string : ";
    cin >> blocks;

    cout <<"Enter the window size : ";
    cin >> k;

    int result = sol.minimumRecolors(blocks, k);
    cout <<"Minimum recolors to get k consecutive black blocks is : "<< result << endl;

    return 0;
}