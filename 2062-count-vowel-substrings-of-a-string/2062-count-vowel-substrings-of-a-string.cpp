class Solution {
public:
    int countVowelSubstrings(string word) {
        if(word.size()<5) return 0;
        int i=0;
        int count=0;
        while(i<word.size()){
            map<int,int> mp;
            int j=i;
            for(;j<word.size();j++){
                if(word[j]=='a' || word[j]=='e' || word[j]=='i' || word[j]=='o' || word[j]=='u') mp[word[j]]++;
                else break;
                if(mp.size()==5) count++;
            }
            i++;
        }
        return count;
    }
};