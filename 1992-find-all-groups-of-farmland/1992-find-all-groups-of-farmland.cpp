class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && !visited[i][j]) {
                    vector<int> group = {i, j, i, j};
                    dfs(land, visited, i, j, group);
                    result.push_back(group);
                }
            }
        }
        
        return result;
    }
    
private:
    void dfs(vector<vector<int>>& land, vector<vector<bool>>& visited, int r, int c, vector<int>& group) {
        stack<pair<int, int>> st;
        st.push({r, c});
        
        while (!st.empty()) {
            auto [curR, curC] = st.top();
            st.pop();
            
            if (curR < 0 || curR >= land.size() || 
                curC < 0 || curC >= land[0].size() || 
                visited[curR][curC] || land[curR][curC] == 0) {
                continue;
            }
            
            visited[curR][curC] = true;
            group[2] = max(group[2], curR);
            group[3] = max(group[3], curC);
            
            int dr[] = {0, 1, 0, -1};
            int dc[] = {1, 0, -1, 0};
            
            for (int d = 0; d < 4; d++) {
                int nr = curR + dr[d];
                int nc = curC + dc[d];
                if (nr >= 0 && nr < land.size() && 
                    nc >= 0 && nc < land[0].size() &&
                    land[nr][nc] == 1 && !visited[nr][nc]) {
                    st.push({nr, nc});
                }
            }
        }
    }
};