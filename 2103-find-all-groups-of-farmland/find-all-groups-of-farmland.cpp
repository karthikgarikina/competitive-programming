class Solution {
public:
    vector<int> getEnd(int i, int j, int ii, int jj, vector<vector<int>>& land){
        int m = land.size(), n = land[0].size();
        for(int t = i; t >= ii; t--){
            if(land[t][j] == -1) break;
            else land[t][j] = -1;
        }
        for(int t = j - 1; t >= jj; t--){
            if(land[i][t] == -1) break;
            else land[i][t] = -1;
        }
        if( i + 1 < m and j + 1 < n and land[i + 1][j] == 1 and land[i][j + 1] == 1 and land[i + 1][j + 1] == 1 ){
            return getEnd(i + 1, j + 1, ii, jj, land);
        }
        else if(i + 1 < m and land[i + 1][j] == 1){
            return getEnd(i + 1, j, ii, jj, land);
        }
        else if(j + 1 < n and land[i][j + 1] == 1){
            return getEnd(i, j + 1, ii, jj, land);
        }
        return {i, j};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>>ans;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    auto end = getEnd(i, j, i, j, land);
                    ans.push_back({i, j, end[0], end[1]});
                }
            }
        }
        return ans;
    }
};