class Solution {
public:
    void bfs(vector<vector<int>>& land, vector<vector<bool>>& vec,vector<vector<int>>& ans,int r,int c){
        vector<int> out;
        queue<pair<int,int>> q;
        q.push({r,c});
        int m=land.size();
        int n=land[0].size();
        int maxir=r;
        int maxic=c;
        while(!q.empty()){
            int R=q.front().first;
            int C=q.front().second;
            if(R>=0 && R<m && C>=0 && C<n && vec[R][C]==false && land[R][C]==1){
                vec[R][C]=true;
                q.push({R+1,C});
                // q.push({R,C-1});
                q.push({R,C+1});
                // q.push({R-1,C});
                maxir=max(maxir,R);
                maxic=max(maxic,C);
            }
            q.pop();
        }
        out.push_back(r);
        out.push_back(c);
        out.push_back(maxir);
        out.push_back(maxic);
        ans.push_back(out);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<bool>> vec(land.size(),vector<bool> (land[0].size(),false));
        vector<vector<int>> ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1 && vec[i][j]==false){
                    bfs(land,vec,ans,i,j);
                }
            }
        }
        return ans;
    }
};