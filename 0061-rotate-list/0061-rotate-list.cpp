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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head -> next == NULL || k == 0){
            return head;
        }
        int L = 1;
        ListNode*tail = head;
        while(tail -> next != NULL){
            tail = tail -> next;
            L++;
        }
        k = k % L;
        if(k == 0){
            return head;
        }
        tail -> next = head;
        
        int remain = L - k;
        ListNode*NewTail = head;
        for(int c = 1 ; c < remain ; c++){
            NewTail = NewTail -> next;
        }
        ListNode*NewHead = NewTail -> next;
        NewTail -> next = NULL;

        return NewHead;
    }
};