class Solution {
public:
    int mod = 1e9+7;
   int  t[101][101][101];
    int solve(int idx,int n ,  int minProfit,vector<int>& group, vector<int>& profit ){
        if(n < 0){
            return 0;
        }
        if(idx >= profit.size()){
            return minProfit <= 0 ? 1 : 0;
        }
        if(t[idx][n][minProfit] != -1){
            return t[idx][n][minProfit];
        }
        
        int skip = solve(idx +1, n, minProfit, group, profit);
        int take = solve(idx+1,n - group[idx], max(0, minProfit-profit[idx]), group, profit);
        return t[idx][n][minProfit] = (skip + take) % mod;


    }
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        memset(t,-1,sizeof(t));
        return  solve(0,n, minProfit,group,profit);          
    }
};