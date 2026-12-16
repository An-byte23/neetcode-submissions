class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // 1st approach
        // int ans = 0;
        // int majority = -1;
        // unordered_map<int,int>mp;
        // for(auto it:nums) {
        //     mp[it]++;
        // }
        // for(auto it:mp) {
        //     if(ans == 0) {
        //         ans = it.first;
        //         majority = it.second;
        //     }
        //     else {
        //         if(it.second > majority) {
        //             ans = it.first;
        //             majority = it.second;
        //         }
        //     }
        // }
        // return ans;

        //2nd approach
        sort(nums.begin(),nums.end());
        return nums[nums.size()/2];
    }
};