class Solution {
public:
    string longestCommonPrefix(vector<string>& arr) {
        int n = arr.size();
        string ans = "";
        for(auto it:arr) {
            if(ans == "") {
                ans = it;
            }
            else {
                if(ans.size() > it.size()) {
                    ans = it;
                }
            }
        }
        for(auto it:arr) {
            if(ans=="") break;
            string temp = ans;
            for(int i=0;i<temp.size();i++) {
                if(temp[i] != it[i]) {
                    ans = ans.substr(0,i);
                    continue;
                }
            }
        }

        return ans;
    }
};