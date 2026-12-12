class Solution {
public:
    ListNode* convertToLL(vector<int>& arr) {
        ListNode dummy(0);
        ListNode* temp = &dummy;

        for(int i = 0; i < arr.size(); i++) {
            temp->next = new ListNode(arr[i]);
            temp = temp->next;
        }

        return dummy.next;
    }

    ListNode* removeNodes(ListNode* head) {
        if(head == NULL) return NULL;

        vector<int> vec;
        ListNode* curr = head;

        while(curr != NULL) {
            vec.push_back(curr->val);
            curr = curr->next;
        }

        stack<int> st;
        st.push(vec.back());

        for(int i = (int)vec.size() - 2; i >= 0; i--) {
            if(vec[i] >= st.top()) {
                st.push(vec[i]);
            }
        }

        vector<int> ans;

        while(!st.empty()) {
            int val = st.top();
            st.pop();
            ans.push_back(val);
        }

        return convertToLL(ans);
    }
};