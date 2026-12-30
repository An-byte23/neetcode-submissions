class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        vector<int>pre(n);
        vector<int>suf(n);
        for(int i=0;i<n;i++) {
            if(i==0) pre[i]=1;
            else pre[i] = nums[i-1]*pre[i-1];
        }
        for(int i=n-1;i>=0;i--) {
            if(i==n-1) suf[i]=1;
            else suf[i]=nums[i+1]*suf[i+1];
        }
        for(int i=0;i<n;i++) {
            ans[i] = pre[i]*suf[i];
        }
        return ans;
    }
};
