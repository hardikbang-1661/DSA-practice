class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
        int maxi=1;
        map<int,int> mp;
        for(int i=0;i<e.size();i++){
            mp[e[i][0]]++;
            mp[e[i][1]]++;
            maxi=max(maxi,max(e[i][0],e[i][1]));
        }
        for(auto it:mp){
            if(it.second==maxi-1) return it.first;
        }
        return -1;
    }
};