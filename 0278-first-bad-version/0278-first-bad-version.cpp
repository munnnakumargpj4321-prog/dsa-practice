// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i=1;
        int j=n;
        while(i<j){
            int mid=i+(j-i)/2;
            if(isBadVersion(mid)){
                j=mid;
            }else{
                i=mid+1;
            }
        }
        // for(int i=1;i<=n;i++){
        //     bool ans=isBadVersion(i);
        //     if(ans){
        //         return i;
        //     }
        // }
        return i;
    }
};