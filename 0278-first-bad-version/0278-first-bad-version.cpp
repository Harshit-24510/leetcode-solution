// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l=1;
        long long r=n;
        while(l<=r){
            long long m=(l+r)/2;
            if(isBadVersion(m)!=1){
                l=m+1;
            }
            else{
                r=m-1;
            }
        }
        return l;
        
    }
};