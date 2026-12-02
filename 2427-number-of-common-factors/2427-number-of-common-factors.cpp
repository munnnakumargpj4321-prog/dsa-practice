class Solution {
public:
    int commonFactors(int a, int b) {
        int count=0;
        int i=1;
        int big=(a>b)?a:b;
        while(i<=big){
            if(a%i==0&&b%i==0){
                count++;
            }
            i++;
        }
        return count;
    }
};