class Solution {
public:
    void dfs(int node,
         vector<vector<int>>& rooms,
         vector<bool>& vis)
{
        vis[node] = true;
        for(int neighbour : rooms[node]){
            if(!vis[neighbour] ){
                dfs(neighbour,rooms,vis);
            }
        }
        
}
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
       vector<bool> vis(rooms.size(), false);

    dfs(0, rooms, vis);

for(bool x : vis){

    if(!x){
        return false;
    }

}

return true;

    }
};