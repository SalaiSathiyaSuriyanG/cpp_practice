
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/permutation-in-string/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        vector<int> freq1(26, 0), freq2(26, 0);
        if(n1 > n2) return false;

        for(int i = 0; i < n1; i++){
            freq1[s1[i] - 'a']++;
            freq2[s2[i] - 'a']++;
        }

        if(freq1 == freq2) return true;

        for(int i = n1; i < n2; i++){
            freq2[s2[i] - 'a']++;
            freq2[s2[i - n1] - 'a']--;

            if(freq1 == freq2) return true;
        }
        return false;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        vector<int> freq1(26, 0), freq2(26, 0);
        if(n1 > n2) return false;

        for(int i = 0; i < n1; i++){
            freq1[s1[i] - 'a']++;
            freq2[s2[i] - 'a']++;
        }

        if(freq1 == freq2) return true;

        for(int i = n1; i < n2; i++){
            freq2[s2[i] - 'a']++;
            freq2[s2[i - n1] - 'a']--;

            if(freq1 == freq2) return true;
        }
        return false;
    }
};

int main(){
    Solution sol;
    string s1, s2;
    cout <<"Enter two strings (only lowercase):\n";
    cin >> s1 >> s2;

    if(sol.checkInclusion(s1, s2))
        cout <<"s2 contains one permutation of s1"<< endl;
    else
        cout <<"No permutation"<< endl;

    return 0;
}