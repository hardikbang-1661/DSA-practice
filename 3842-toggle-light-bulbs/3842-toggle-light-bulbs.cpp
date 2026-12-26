class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(auto x:bulbs){
            mp[x]++;
        }
        vector<int> vec;
        for(auto it:mp){
            if(it.second%2) vec.push_back(it.first);
        }
        return vec;
    }
};