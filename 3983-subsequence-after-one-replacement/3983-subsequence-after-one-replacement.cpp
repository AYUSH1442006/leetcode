class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();

        if(s.size() > t.size())
            return false;

        int i = 0;
        int j = 0;

        for(char ch : t){

            // Match with replacement already allowed
            if(j < n && s[j] == ch){
                j++;
            }

            // Use replacement at the current character
            j = max(j, min(n, i+1));

            // Match without replacement
            if(i < n && s[i] == ch){
                i++;
            }

            if(j == n)
                return true;
        }

        return false;
    }
};