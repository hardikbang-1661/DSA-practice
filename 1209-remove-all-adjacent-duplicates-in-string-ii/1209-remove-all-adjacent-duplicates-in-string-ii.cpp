class Solution {
public:
    string removeDuplicates(string s, int k) {
        if(s.length()==1) return s;
        stack<pair<char,int>> stk;
        for(int i=0;i<s.length();i++){
            if(stk.empty()){
                stk.push({s[i],1});
            }
            else{
                if(stk.top().first==s[i]){
                    stk.push({s[i],stk.top().second+1});
                }
                else{
                    stk.push({s[i],1});
                }
                if(stk.top().second==k){
                    int t=k;
                    while(t--){
                        stk.pop();
                    }
                }
            }
        }
        string ans="";
        while(!stk.empty()){
            ans+=stk.top().first;
            stk.pop();
        }
        for(int i=0;i<ans.length()/2;i++){
            swap(ans[i],ans[ans.length()-i-1]);
        }
        return ans;
    }
};