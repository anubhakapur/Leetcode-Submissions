// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // for(int i=1;i<=n;i++){
        //     if(isBadVersion(i))return i;
        // }
        // return -1;

        int low=1,high=n;
        int res=n;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(isBadVersion(mid)){
                res=min(res,mid);
                high=mid-1;
            }
            else low=mid+1;
        }
        return res;
    }
};