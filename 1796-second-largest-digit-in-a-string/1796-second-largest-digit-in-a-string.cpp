class Solution {
public:
    int secondHighest(string s) {
        // int maxi=0;
        // int maxi2=0;
        int maxi=-1;
        int maxi2=-1;
        for(int i=0;i<s.size();i++){
            char ch=s[i];
            if(isdigit(ch)){
                if(ch-'0'>maxi){
                    maxi2=maxi;
                    maxi=ch-'0';
                }else if (ch-'0'>maxi2&&ch-'0'<maxi){
                    maxi2=ch-'0';
                }
            }
        }
        // if(maxi2==0){
        //     return -1;
        // }
        return maxi2;
    }
};