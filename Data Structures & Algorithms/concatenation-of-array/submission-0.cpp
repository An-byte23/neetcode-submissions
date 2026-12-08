class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
        for(auto it:nums)ans.push_back(it);
        for(auto it:nums)ans.push_back(it);
        return ans;
    }
};