// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans;
        for(int i=0;i<=n;i++){
            if(isBadVersion(i)==true){
                ans=i;
                break;
            }
        }
        return ans;
    }
};