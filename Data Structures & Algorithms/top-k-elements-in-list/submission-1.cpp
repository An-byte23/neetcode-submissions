class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(auto it:nums) mp[it] ++;
        vector<pair<int,int>>arr;
        for(auto it:mp) {
            arr.push_back({it.second,it.first});
        }
        sort(arr.begin(),arr.end(),greater<pair<int,int>>());
        for(int i=0;i<k;i++) {
            ans.push_back(arr[i].second);
        }
        return ans;
    }
};
