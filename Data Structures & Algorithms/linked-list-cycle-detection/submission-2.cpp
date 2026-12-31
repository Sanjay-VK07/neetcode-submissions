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
    bool hasCycle(ListNode* head) {
        
        ListNode* slow = head;
       
unordered_set<ListNode*>st;
        while(slow!=NULL){

          if(st.find(slow)!=st.end()){
              return true;
          }
          st.insert(slow);

         slow = slow->next;           
        }
        return false;
    }
};
