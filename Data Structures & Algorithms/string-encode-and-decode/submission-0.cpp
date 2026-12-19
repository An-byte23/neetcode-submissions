class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(auto it:strs) {
            int size = it.size();
            ans.append(to_string(size));
            ans += '#';
            ans.append(it);
        }
        cout<<"ans: "<<ans;
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i=0;
        int n = s.size();
        while(i<n) {
            int j=i;
            while(s[j] != '#') {
                j++;
            }
            int length = stoi(s.substr(i,j-i));
            i=j+1;
            j=i+length;
            ans.push_back(s.substr(i,length));
            i=j;
        }
        return ans;
    }
};