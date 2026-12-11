
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/string-compression/description/

- Time Complexity : O(n) 
- Space Complexity : O(n) 

class Solution {
public:
    int compress(vector<char>& chars) {
        string s = "";

        for(int i = 0; i < chars.size(); i++){
            int count = 1;
            int j = i + 1;

            while(j < chars.size() && chars[i] == chars[j]){
                count++;
                j++;
            }

            if(count == 1) s += chars[i];

            else s += chars[i] + to_string(count);

            i = j - 1;
        }
        chars.erase(chars.begin(), chars.end());

        for(int i = 0; i < s.size(); i++) chars.push_back(s[i]);

        return chars.size();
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
    int compress(vector<char>& chars) {
        string s = "";

        for(int i = 0; i < chars.size(); i++){
            int count = 1;
            int j = i + 1;

            while(j < chars.size() && chars[i] == chars[j]){
                count++;
                j++;
            }

            if(count == 1) s += chars[i];

            else s += chars[i] + to_string(count);

            i = j - 1;
        }
        chars.erase(chars.begin(), chars.end());

        for(int i = 0; i < s.size(); i++) chars.push_back(s[i]);

        return chars.size();
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the number of characters : ";
    cin >> n;

    vector<char> chars(n);
    cout <<"Enter the characters :\n";
    for(int i = 0; i < n; i++) cin >> chars[i];

    cout <<"Compressed Length : " << sol.compress(chars) << endl;
    cout <<"Compressed Characters : ";
    for(char c : chars){
        cout << c << " ";
    }
    cout << endl;

    return 0;
}