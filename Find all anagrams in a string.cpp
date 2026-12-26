
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/find-all-anagrams-in-a-string/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> indices;
        if(p.size() >  s.size()) return indices;
        
        vector<int> sCount(26, 0), pCount(26, 0);

        for(int i = 0; i < p.size(); i++){
            sCount[s[i] - 'a']++;
            pCount[p[i] - 'a']++;
        }
        if(sCount == pCount) indices.push_back(0);

        for(int i = p.size(); i < s.size(); i++){
            sCount[s[i] - 'a']++;              // Add new character entering the window
            sCount[s[i - p.size()] - 'a']--;   // Remove old character leaving the window

            if(sCount == pCount)
                indices.push_back(i - p.size() + 1);
        }
        return indices;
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
    vector<int> findAnagrams(string s, string p) {
        vector<int> indices;
        if(p.size() >  s.size()) return indices;
        
        vector<int> sCount(26, 0), pCount(26, 0);

        for(int i = 0; i < p.size(); i++){
            sCount[s[i] - 'a']++;
            pCount[p[i] - 'a']++;
        }
        if(sCount == pCount) indices.push_back(0);

        for(int i = p.size(); i < s.size(); i++){
            sCount[s[i] - 'a']++;              // Add new character entering the window
            sCount[s[i - p.size()] - 'a']--;   // Remove old character leaving the window

            if(sCount == pCount)
                indices.push_back(i - p.size() + 1);
        }
        return indices;
    }
};

int main(){
    Solution sol;
    string s, p;
    cout <<"Enter two strings :\n";
    cin >> s >> p;

    vector<int> indices = sol.findAnagrams(s, p);
    cout <<"\nStarting indices of p's anagrams in s : [ ";
    for(int i = 0; i < indices.size(); i++){
        cout << indices[i]<<" ";
    }
    cout <<"]"<< endl;

    return 0;
}