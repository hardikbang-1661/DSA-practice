class Solution {
public:
    int candyDistribution(int a, int c) {
        c++;
        int count=0;
        while(a>0 || c>0){
            int check=0;
            if(a>=4) a-=4;
            else{
                check=4-a;
                a=0;
            }
            if(c<=8+check) return count;
            else{
                c-=(8+check);
            }
            count+=5;
        }
        return count;
    }
};