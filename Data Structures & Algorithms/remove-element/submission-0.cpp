class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==val){
            
                for(int j=i+1;j<n;j++){
                    if(nums[j]!=val) {
                        int temp = nums[i];
                        nums[i] = nums[j];
                        nums[j] = temp;
                    }
                }
            }
        }
        for(auto it:nums) {
            if(it==val)break;
            ans++;
        }
        return ans;
    }
};