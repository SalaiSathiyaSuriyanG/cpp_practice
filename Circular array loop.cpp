
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/circular-array-loop/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0; i < n; i++){
            if(nums[i] == 0) continue;  // Already processed

            bool forward = nums[i] > 0;

            auto next = [&](int i){
                return ((i + nums[i]) % n + n) % n;
            };

            auto sameDirection = [&](int indx){
                return (nums[indx] > 0) == forward;
            };

            int slow = i;
            int fast = i;

            while(true){
                int nextFast = next(fast);

                // If direction changed or hit an already processed node
                if(!sameDirection(slow) || !sameDirection(fast) || !sameDirection(nextFast))
                    break;

                slow = next(slow);
                fast = next(nextFast);

                if(slow == fast){
                    if(slow == next(slow)) break;  // Ignore self-loop

                    return true;
                }
            }
            // Mark all nodes in this traversal as processed
            int curr = i;
            while(nums[curr] != 0 && sameDirection(curr)){
                int nxt = next(curr);
                nums[curr] = 0;
                curr = nxt;
            }
        }
        return false;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0; i < n; i++){
            if(nums[i] == 0) continue;  // Already processed

            bool forward = nums[i] > 0;

            auto next = [&](int i){
                return ((i + nums[i]) % n + n) % n;
            };

            auto sameDirection = [&](int indx){
                return (nums[indx] > 0) == forward;
            };

            int slow = i;
            int fast = i;

            while(true){
                int nextFast = next(fast);

                // If direction changed or hit an already processed node
                if(!sameDirection(slow) || !sameDirection(fast) || !sameDirection(nextFast))
                    break;

                slow = next(slow);
                fast = next(nextFast);

                if(slow == fast){
                    if(slow == next(slow)) break;  // Ignore self-loop

                    return true;
                }
            }
            // Mark all nodes in this traversal as processed
            int curr = i;
            while(nums[curr] != 0 && sameDirection(curr)){
                int nxt = next(curr);
                nums[curr] = 0;
                curr = nxt;
            }
        }
        return false;
    }
};

int main(){
    Solution sol;
    int n;
    cout <<"Enter the number of elements in the array : ";
    cin >> n;

    vector<int> nums(n);
    cout <<"Enter the elements of the array :\n";
    for(int i = 0; i < n; i++) cin >> nums[i];

    bool result = sol.circularArrayLoop(nums);
    if(result) cout <<"The array contains a circular loop." << endl;
    else cout <<"The array does not contain a circular loop." << endl;

    return 0;
}