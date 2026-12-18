class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto it:nums) mp[it]++;
        vector<pair<int,int>>arr;
        for(auto it:mp) {
            arr.push_back({it.second,it.first});
        }
        sort(arr.begin(),arr.end());
        int n = arr.size();

        vector<int>ans;
        for(int i=n-1;i>=n-k;i--) {
            ans.push_back(arr[i].second);
        }
        return ans;
    }
};
