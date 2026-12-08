class Solution {
public:
    pair<int,int> t[50001][2];

    pair<int,int> solve(vector<int>& stoneValue, int i, int turn){

        if(i >= stoneValue.size()){
            return {0,0};
        }

        if(t[i][turn] != make_pair(INT_MIN, INT_MIN)){
            return t[i][turn];
        }

        pair<int,int> best = {INT_MIN, INT_MIN};

        int sum = 0;

        for(int j = 1; j <= 3 && i+j <= stoneValue.size(); j++){

            sum += stoneValue[i+j-1];

            if(turn == 1){

                auto res = solve(stoneValue, i+j, 0);

                res.first += sum;

                if(res.first > best.first){
                    best = res;
                }

            }else{

                auto res = solve(stoneValue, i+j, 1);

                res.second += sum;

                if(res.second > best.second){
                    best = res;
                }
            }
        }

        return t[i][turn] = best;
    }

    string stoneGameIII(vector<int>& stoneValue){

        for(int i = 0; i < stoneValue.size(); i++){
            t[i][0] = {INT_MIN, INT_MIN};
            t[i][1] = {INT_MIN, INT_MIN};
        }

        auto ans = solve(stoneValue, 0, 1);

        if(ans.first > ans.second){
            return "Alice";
        }else if(ans.first < ans.second){
            return "Bob";
        }

        return "Tie";
    }
};