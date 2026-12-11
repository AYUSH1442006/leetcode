class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();

        if(s.size() > t.size())
            return false;

        int i = 0;
        int j = 0;

        for(char ch : t){

            if(j < n && s[j] == ch){
                j++;
            }

            j = max(j, min(n, i+1));

            if(i < n && s[i] == ch){
                i++;
            }

            if(j == n){
                return true;
            }
        }

        return j == n;
    }
};