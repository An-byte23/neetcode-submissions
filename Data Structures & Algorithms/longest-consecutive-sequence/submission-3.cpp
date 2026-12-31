class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int>st;
        for(auto it:nums) {
            st.insert(it);
        }
        int longest=0;
        for(auto it:st) {
            int len = 0;
            if(st.find(it-1) == st.end()) {
                len++;
                while(st.find(it+len) != st.end()) {
                    len++;
                }
                longest = max(len,longest);
            }
        }
        return longest;
    }
};
