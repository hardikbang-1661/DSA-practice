class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        for(int i=0;i<s.length();i++){
            if(stk.empty()) stk.push(s[i]);
            else{
                if(abs(stk.top()-s[i])==1) stk.pop();
                else if((stk.top()=='z' && s[i]=='a') || (stk.top()=='a' && s[i]=='z')) stk.pop();
                else stk.push(s[i]);
            }
        }
        string ans="";
        while(!stk.empty()){
            ans+=stk.top();
            stk.pop();
        }
        for(int i=0;i<ans.length()/2;i++){
            swap(ans[i],ans[ans.length()-i-1]);
        }
        return ans;
    }
};