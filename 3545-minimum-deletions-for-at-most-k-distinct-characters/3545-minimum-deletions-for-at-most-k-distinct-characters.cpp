class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int> mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]-'a']++;
        }
        if(mp.size()<=k) return 0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        for(auto it:mp) pq.push({it.second,it.first});
        int count=0;
        while(pq.size()!=k){
            count+=pq.top().first;
            pq.pop();
        }
        return count;
    }
};