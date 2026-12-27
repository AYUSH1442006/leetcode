class Solution {
public:
    int mod = 1e9+7;
    int t[105][205];
    int solve(vector<int>& locations, int curr, int finish, int fuel){
        if(fuel < 0){
            return 0;
        }
        if(t[curr][fuel] != -1){
            return t[curr][fuel];
        }
        int ways = (curr == finish) ? 1 : 0;
        for(int next = 0; next < locations.size(); next++){
            if(curr == next) continue;
            int cost = abs(locations[curr] - locations[next]);
            if(fuel >= cost){
                ways = (ways + solve(locations, next,finish,fuel - cost)) % mod;
            }
        }
        return  t[curr][fuel] = ways;
    }
    int countRoutes(vector<int>& locations, int start, int finish, int fuel) {
        memset(t,-1,sizeof(t));
        return solve(locations, start, finish, fuel);
    }
};