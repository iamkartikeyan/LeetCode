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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        if (head -> next == nullptr){
            return nullptr;
        }




        int count = 0 ; 
        ListNode* temp = head;
        while(temp != nullptr){
            count++;
            temp = temp -> next;
        }
        cout << count;
        int index = count - n;
        cout << index;

        if (index == 0 ){
            return head -> next;
        }

        ListNode* prev = nullptr;
        ListNode* curr = head;
        for( int i = 1 ; i <= index ; i++){
            prev = curr;
            curr = curr -> next;

        }
        prev -> next = curr -> next;
        return head;
        }
    
};