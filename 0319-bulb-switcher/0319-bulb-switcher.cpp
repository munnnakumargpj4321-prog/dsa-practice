class Solution {
public:
    int bulbSwitch(int n) {
        long long count=0;
        if(n==0)return 0;
        for(int i=1;i<=n;i++){
            if((1LL*i*i)<=n){
                count++;
            }
         }
         return count;
    }
};