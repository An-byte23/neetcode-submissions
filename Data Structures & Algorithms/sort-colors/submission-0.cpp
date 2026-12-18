class Solution {
public:
    int f(vector<int>& nums, int low, int high) {
        int pivot = low;
        int i =low, j=high;
        while(i<j) {
            while(nums[i]<=nums[pivot] && i<high) {
                i++;
            }
            while(nums[j]>nums[pivot] && j>low) {
                j--;
            }
            if(i<j) {
                swap(nums[i],nums[j]);
            }
        }
        swap(nums[pivot],nums[j]);
        return j;
    }
    void qs(vector<int>& nums, int low, int high) {
        if(low<high) {
            int pInd = f(nums,low,high);
            qs(nums,low,pInd-1);
            qs(nums,pInd+1,high);
        }
    }
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        qs(nums,0,n-1);
    }
};