
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/compare-version-numbers/description/

- Time Complexity : O(m + n) 
- Space Complexity : O(m + n) 

class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i = 0, j = 0;
        int m = version1.size(), n = version2.size();

        while(i < m || j < n){
            int x = i, y = j;
            while(x < m && version1[x] != '.') x++;
            while(y < n && version2[y] != '.') y++;

            int num1 = 0, num2 = 0;
            if(i < m) num1 = stoi(version1.substr(i, x - i));
            if(j < n) num2 = stoi(version2.substr(j, y - j));

            if(num1 < num2) return -1; 
            if(num1 > num2) return 1;

            i = x + 1;
            j = y + 1;
        }
        return 0;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i = 0, j = 0;
        int m = version1.size(), n = version2.size();

        while(i < m || j < n){
            int x = i, y = j;
            while(x < m && version1[x] != '.') x++;
            while(y < n && version2[y] != '.') y++;

            int num1 = 0, num2 = 0;
            if(i < m) num1 = stoi(version1.substr(i, x - i));
            if(j < n) num2 = stoi(version2.substr(j, y - j));

            if(num1 < num2) return -1; 
            if(num1 > num2) return 1;

            i = x + 1;
            j = y + 1;
        }
        return 0;
    }
};

int main(){
    Solution sol;
    int m, n;
    string v1,v2;
    cout <<"Enter the first version number : ";
    cin >> v1;
    cout <<"Enter the second version number : ";
    cin >> v2;
    
    cout <<"Result of comparison : "<< sol.compareVersion(v1, v2);
    
    return 0;
}