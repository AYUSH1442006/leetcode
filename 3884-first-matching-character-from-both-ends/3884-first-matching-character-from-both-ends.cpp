class Solution {
public:
    int firstMatchingIndex(string s) {
        int left = 0;
        int right = s.size() -1;
        int ans = -1;
        while(left <= right){
            if(s[left] == s[right]){
                ans = left;
                break;
            }else{
                left++;
                right--;
            }
            
        }
        return ans;
    }
};