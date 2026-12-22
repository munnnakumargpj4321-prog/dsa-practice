class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto val:s){
            mp[val]++;
        }
        int size=mp.size();
       if(size<=k){
        return 0;
       }
       vector<pair<char,int>>v(mp.begin(),mp.end());
       sort(v.begin(),v.end(),[](auto &a,auto&b){
            return a.second<b.second;
       });
       int temp=size-k;
       int count=0;
       for(int i=0;i<temp;i++){
            count+=v[i].second;
       }
       return count;
    }
};