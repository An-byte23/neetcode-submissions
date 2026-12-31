class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0 || n==1)return n;
        sort(nums.begin(),nums.end());
        int len =1;
        int maxi=1;
        for(int i=0;i<n;i++) {
            if(i!=0 && nums[i]== nums[i-1]+1) {
                len++;
            } else if(i!=0 && nums[i] == nums[i-1]){
                continue;
            } else {
                maxi = max(maxi,len);
                len=1;
            }
        }
        maxi=max(maxi,len);
        return maxi;
    }
};
