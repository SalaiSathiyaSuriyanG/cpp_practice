
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/linked-list-cycle-ii/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

/*
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                slow = head;
                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }
        return nullptr;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                slow = head;
                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }
        return nullptr;
    }
};

int main() {
    Solution sol;
    int n, val;
    cout <<"Enter number of nodes : ";
    cin >> n;

    if(n <= 0) return 0;

    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    cout <<"Enter node values :\n";
    for(int i = 0; i < n; i++){
        cin >> val;

        ListNode* newNode = new ListNode(val);

        if(head == nullptr){
            head = newNode;
            tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = tail->next;
        }
    }

    int m;
    cout <<"Enter the index you want to create a cycle : ";
    cin >> m;
    if(m >= 0 && m < n){
        ListNode* temp = head;
        for(int i = 0; i < m; i++) {
            temp = temp->next;
        }
        tail->next = temp; 
    }
    ListNode* start = sol.detectCycle(head);

    if(start != nullptr) {
        int index = 0;
        ListNode* curr = head;
        while(curr != start) {
            curr = curr->next;
            index++;
        }
        cout <<"Cycle detected at index : "<< index << endl;
    } 
    else
        cout <<"Cycle doesn't exist"<< endl;

    return 0;
}