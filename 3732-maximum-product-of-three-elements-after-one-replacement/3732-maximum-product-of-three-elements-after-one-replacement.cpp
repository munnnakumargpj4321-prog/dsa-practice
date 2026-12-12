class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int n=nums.size();
        // int first=0;
        // int second=0;
        // if(nums[0]>0){
        //     first=(nums[0]>nums[n-1])?nums[0]:nums[n-1];
        // }else{
        //     int temp=-nums[0];
        //     first=(temp>nums[n-1])?temp:nums[n-1];
        // }
        
        // if(nums[1]>0){
        //     second=(nums[1]>nums[n-2])?nums[1]:nums[n-2];
        // }else{
        //     int temp=-nums[1];
        //     second=(temp>nums[n-2])?temp:nums[n-2];
        //     if(second==temp){
        //         second=-temp;
        //     }
        // }
        // int third;
        // if(first<0&&second>0){
        //     third=-100000;
        // }else if(first>0&&second<0){
        //     third=-100000;
        // }else if(first>0&&second>0){
        //     third=100000;
        // }else{
        //     third=100000;
        // }
        // return first*second*third;
         sort(nums.begin(), nums.end());

        int n = nums.size();

        long long first = (long long)nums[0] * nums[1];
        long long second = (long long)nums[n-1] * nums[n-2];
        long long third = (long long)nums[0] * nums[n-1];

        first = abs(first);
        second = abs(second);
        third = abs(third);

        long long ans = max({first, second, third});

        return ans * 100000;
    }
};