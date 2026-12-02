
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/maximum-enemy-forts-that-can-be-captured/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int captureForts(vector<int>& forts) {
        int result = 0;

        for(int i = 0, j = 0; i < forts.size(); i++){
            if(forts[i] != 0){
                if(forts[j] == -forts[i]){
                    result = max(result, i - j - 1);
                }
                j = i;
            }
        }
        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int captureForts(vector<int>& forts) {
        int result = 0;

        for(int i = 0, j = 0; i < forts.size(); i++){
            if(forts[i] != 0){
                if(forts[j] == -forts[i]){
                    result = max(result, i - j - 1);
                }
                j = i;
            }
        }
        return result;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the number of forts : ";
    cin >> n;

    vector<int> forts(n);
    cout <<"\n0 = enemy fort, 1 = your fort, -1 = empty"<< endl;
    cout <<"\nEnter the fort values :\n";
    for(int i = 0; i < n; i++){
        cin >> forts[i];
    }

    cout <<"\nMaximum number of forts that can be captured : "<< sol.captureForts(forts);

    return 0;
}