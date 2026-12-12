class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& arr) {
        vector<vector<string>>ans;
        int n = arr.size();
        unordered_map<string,vector<string>>mp;
        for(auto it:arr) {
            string temp = it;
            sort(temp.begin(),temp.end());
            mp[temp].push_back(it);
        }
        for(auto it:mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};
