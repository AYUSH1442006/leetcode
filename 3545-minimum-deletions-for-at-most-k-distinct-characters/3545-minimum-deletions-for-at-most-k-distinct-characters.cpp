class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char ch : s){
            mp[ch]++;
        }
        priority_queue<int, vector<int> , greater<int>> pq;
        for(auto &it : mp){
            pq.push(it.second);
        }
        int ans = 0;
        while(pq.size() > k){
            int front = pq.top();
            pq.pop();
            ans += front;
        }
        return ans;
    }
};