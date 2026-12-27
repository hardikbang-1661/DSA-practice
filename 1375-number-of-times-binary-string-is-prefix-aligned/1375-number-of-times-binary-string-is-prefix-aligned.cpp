class Solution {
public:
    int numTimesAllBlue(vector<int>& f) {
        for(int i=1;i<f.size();i++) f[i]+=f[i-1];
        int count=0;
        for(int i=0;i<f.size();i++){
            long long t=i+1;
            if((t*(t+1))/2==f[i]) count++;
        }
        return count;
    }
};