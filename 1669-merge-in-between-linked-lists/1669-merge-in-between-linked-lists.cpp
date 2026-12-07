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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
       if(list1 == NULL){
            return list2;
        }else if(list2 == NULL){
            return list1;
        }
        ListNode* curr = list1;
        ListNode* temp = list1;
        for(int i = 0; i < a-1; i++){
            curr = curr->next;
        }
        for(int i = 0; i <=b; i++){
            temp = temp->next;
        }

        curr->next = list2;
        curr = list2;
        while(curr->next != NULL){
            curr = curr->next;
        }
        curr->next = temp;
        return list1;
    }
};