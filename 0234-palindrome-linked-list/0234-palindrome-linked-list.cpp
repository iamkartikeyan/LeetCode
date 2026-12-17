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
    bool isPalindrome(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* after;
        ListNode* fast = head;
        while(fast != nullptr && fast -> next != nullptr ){
            fast = fast -> next -> next;
            after = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = after;
            
        }

         if(fast != nullptr){
            curr = curr->next;
        }

        while(curr != nullptr){
            if(prev -> val != curr -> val){
                return false;
            }
            prev = prev -> next;
            curr = curr -> next;
        }

        return true;
    }
};