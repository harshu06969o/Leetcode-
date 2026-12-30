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
ListNode* findMiddle( ListNode* head){
       ListNode* slow = head;
       ListNode * fast = head;
          while( fast!=nullptr && fast->next!=nullptr){
                fast = fast->next->next;
                slow = slow->next;
          }
          return slow;
}
     ListNode* reverseLL(ListNode* head) {
      ListNode* currNode = head;
      ListNode* prevNode = nullptr;
      while( currNode!=nullptr){
          ListNode* temp = currNode->next;
          currNode->next = prevNode ;
          prevNode = currNode;
          currNode = temp;
      }
      return prevNode;

        
    }

    void reorderList(ListNode* head) {
         
        ListNode* middleNode = findMiddle(head);
        ListNode* secondHalf = reverseLL( middleNode->next);
        middleNode->next = nullptr;
         ListNode* firstHalf = head;
         
         while(secondHalf!=nullptr){
             ListNode* firstNext = firstHalf->next;
             ListNode* secondNext = secondHalf->next;
             firstHalf->next = secondHalf ;
             secondHalf->next = firstNext;
             firstHalf = firstNext;
             secondHalf = secondNext;
         }
        




        


        
    }
};