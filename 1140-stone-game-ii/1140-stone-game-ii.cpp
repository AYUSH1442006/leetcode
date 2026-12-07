class Solution {
public:
    int t[101][101][2];
    int solve(int idx, int M, int turn, vector<int>& piles) {

        if(idx == piles.size()) {
            return 0;
        }
        if(t[idx][M][turn] != -1){
            return t[idx][M][turn];
        }

        int sum = 0;
        int ans;

        if(turn == 0)
            ans = INT_MIN;
        else
            ans = INT_MAX;

        for(int X = 1; X <= 2*M && idx+X <= piles.size(); X++) {

            sum += piles[idx+X-1];

            // Alice's turn
            if(turn == 0) {
                ans = max(ans, sum + solve(idx+X, max(M,X), 1, piles));
            }

            // Bob's turn
            else {
                ans = min(ans, solve(idx+X, max(M,X), 0, piles));
            }
        }

        return t[idx][M][turn] =    ans;
    }

    int stoneGameII(vector<int>& piles) {
        memset(t,-1,sizeof(t));
        
        
        return solve(0, 1, 0, piles);
    }
};