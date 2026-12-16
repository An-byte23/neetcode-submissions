class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans = 0;
        int majority = -1;
        unordered_map<int,int>mp;
        for(auto it:nums) {
            mp[it]++;
        }
        for(auto it:mp) {
            if(ans == 0) {
                ans = it.first;
                majority = it.second;
            }
            else {
                if(it.second > majority) {
                    ans = it.first;
                    majority = it.second;
                }
            }
        }
        return ans;
    }
};