/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    // Function to reverse a linked list
   
    bool isPalindrome(ListNode* head) {
        if(head == NULL || head -> next == NULL){
            return true;
        }
        ListNode*fast = head;
        ListNode*slow = head;

        while(fast != NULL && fast -> next != NULL){
            slow = slow -> next;
            fast = fast -> next -> next;

        }
        if(fast != NULL){
            slow = slow -> next;
        }
        ListNode*prev = NULL;
        ListNode*curr = slow;
        
        while(curr != NULL){ 
        ListNode*nextnode = curr -> next;
        curr -> next = prev;
        prev = curr;
        curr = nextnode;
        }
        
        ListNode*left = head;
        ListNode*right = prev;

        while(right != NULL){
            if(left -> val != right -> val){
                return false;
            }
            left = left -> next;
            right = right -> next;
        }
        return true;
    }
};