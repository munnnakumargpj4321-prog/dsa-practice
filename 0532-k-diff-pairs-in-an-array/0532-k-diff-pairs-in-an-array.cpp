class Solution {
public:
    int findPairs(vector<int>& nums, int k) {

        int count = 0;
        unordered_set<string> st;

        for(int i = 0; i < nums.size(); i++) {
            for(int j = i+1; j < nums.size(); j++) {

                if(abs(nums[i] - nums[j]) == k) {

                    int first = min(nums[i], nums[j]);
                    int second = max(nums[i], nums[j]);

                    string s = to_string(first) + "," + to_string(second);

                    if(st.find(s) == st.end()) {
                        count++;
                        st.insert(s);
                    }
                }
            }
        }

        return count;
    }
};