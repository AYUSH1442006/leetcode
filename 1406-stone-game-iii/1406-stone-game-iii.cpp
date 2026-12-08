class Solution {
public:
int t[50001];
    int solve(int i, vector<int>& stoneValue) {

        if(i == stoneValue.size()){
            return 0;
        }

        if(t[i] != -1){
            return t[i];
        }
        int sum = 0;
        int ans = INT_MIN;

        for(int j = 1; j <= 3 && i+j <= stoneValue.size(); j++){

            sum += stoneValue[i+j-1];

            ans = max(ans, sum - solve(i+j, stoneValue));
        }

        return t[i] =   ans;
    }

    string stoneGameIII(vector<int>& stoneValue) {
        memset(t,-1,sizeof(t));
        int ans = solve(0, stoneValue);

        if(ans > 0)
            return "Alice";

        else if(ans < 0)
            return "Bob";

        return "Tie";
    }
};