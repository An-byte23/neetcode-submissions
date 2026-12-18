class Solution {
public:
    int f(vector<int>&nums, int low, int high) {
        int pivot = low;
        int i = low, j = high;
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
    void quickSort(vector<int>&nums, int low, int high) {
        if(low<high) {
            int partitionInd = f(nums,low,high);
            quickSort(nums,low,partitionInd-1);
            quickSort(nums,partitionInd+1,high);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums,0,nums.size()-1);
        return nums;
    }
};