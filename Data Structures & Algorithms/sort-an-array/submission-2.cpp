class Solution {
public:
    //Selection Sort
    // vector<int> sortArray(vector<int>& nums) {
    //     int n=nums.size();
    //     for(int i=0;i<n;i++) {
    //         int mini = i;
    //         for(int j=i+1;j<n;j++) {
    //             if(nums[mini] > nums[j]) {
    //                 mini = j;
    //             }
    //         }
    //         swap(nums[i], nums[mini]);
    //     }
    //     return nums;
    // }

    //Bubble Sort
    // vector<int> sortArray(vector<int>& nums) {
    //     int n=nums.size();
    //     for(int i=n-1;i>=0;i--) {
    //         bool swaped=false;
    //         for(int j=0;j<i;j++) {
    //             if(nums[j]>nums[j+1]) {
    //                 swaped=true;
    //                 swap(nums[j],nums[j+1]);
    //             }
    //         }
    //         if(!swaped) break;
    //     }
    //     return nums;
    // }

    //Insertion Sort
     vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++) {
            int j=i;
            while(j>0 && nums[j-1]>nums[j]) {
                swap(nums[j-1],nums[j]);
                j--;
            }
        }
        return nums;
    }
};