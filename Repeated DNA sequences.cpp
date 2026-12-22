
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/repeated-dna-sequences/description/

- Time Complexity : O(n) 
- Space Complexity : O(n) 

class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> result;
        int n = s.size();

        if(n > 10){
            unordered_map<string, int> freq;
            for(int i = 0; i <= n - 10; i++){
                string sub = s.substr(i, 10);
                
                // Push only on the second occurrence to avoid duplicates in result.
                if(freq[sub] == 1) result.push_back(sub);

                freq[sub]++;  // Increment the frequency of the substring so that we don't push a duplicate string even if seen again.
            }
        }
        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> result;
        int n = s.size();

        if(n > 10){
            unordered_map<string, int> freq;
            for(int i = 0; i <= n - 10; i++){
                string sub = s.substr(i, 10);
                
                // Push only on the second occurrence to avoid duplicates in result.
                if(freq[sub] == 1) result.push_back(sub);

                freq[sub]++;  // Increment the frequency of the substring so that we don't push a duplicate string even if seen again.
            }
        }
        return result;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"String should contain only characters : 'A', 'C', 'G' and 'T'";
    cout <<"\nEnter the string : ";
    cin >> s;

    vector<string> result = sol.findRepeatedDnaSequences(s);
    cout <<"\nThe repeated DNA sequences are :\n";
    for(int i = 0; i < result.size(); i++) cout << result[i] << endl;

    return 0;
}