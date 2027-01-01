// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n==1) return 1;
    int start=1;
    int end=n;
    int s=1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(isBadVersion(mid)==true){
            s=mid;
            end=mid-1;
        }
        else if(isBadVersion(mid)==false){
            start=mid+1;
        }
    }
    return s;
    }
};