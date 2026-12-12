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

    ListNode* doubleIt(ListNode* head) {
        string s = "";
        ListNode* curr = head;

        // Convert linked list into string
        while(curr != NULL) {
            s += to_string(curr->val);
            curr = curr->next;
        }

        int carry = 0;

        // Multiply the string by 2
        for(int i = (int)s.size() - 1; i >= 0; i--) {
            int num = (s[i] - '0') * 2 + carry;

            s[i] = (num % 10) + '0';
            carry = num / 10;
        }

        // Add remaining carry
        if(carry > 0) {
            s = to_string(carry) + s;
        }

        // Convert string into vector
        vector<int> vec;

        for(int i = 0; i < s.size(); i++) {
            vec.push_back(s[i] - '0');
        }

        // Convert vector into linked list
        return convertToLL(vec);
    }
};