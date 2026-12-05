
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* curr = head;
        int l = 0;
        while(curr){
            l++;
            curr = curr->next;
        }
        int bucketNodes = l/k;
        int remainderNodes = l%k;
        vector<ListNode*> result(k,NULL);
        curr = head;
        ListNode* prev = NULL;
        for(int i = 0; i < k ; i ++){
            result[i] = curr;
            for(int count = 1; count <= bucketNodes + (remainderNodes > 0 ? 1: 0); count++){
                prev = curr;
                curr = curr->next;
            }
            if(prev != NULL)
            prev->next = NULL;
            remainderNodes--;
        }
        return result;
    }
};