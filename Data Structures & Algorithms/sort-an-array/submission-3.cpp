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
    //  vector<int> sortArray(vector<int>& nums) {
    //     int n=nums.size();
    //     for(int i=0;i<n;i++) {
    //         int j=i;
    //         while(j>0 && nums[j-1]>nums[j]) {
    //             swap(nums[j-1],nums[j]);
    //             j--;
    //         }
    //     }
    //     return nums;
    // }

    //Merge Sort
    void merge(vector<int>&arr, int low, int mid, int high) {
        vector<int>temp;
        int left=low, right=mid+1;
        while(left<=mid && right<=high) {
            if(arr[left]<=arr[right]) {
                temp.push_back(arr[left++]);
            } else{
                temp.push_back(arr[right++]);
            }
        }
        while(left<=mid) {
            temp.push_back(arr[left++]);
        }
        while(right<=high) {
            temp.push_back(arr[right++]);
        }
        for(int i=low;i<=high;i++) {
            arr[i] = temp[i-low];
        }
    }
    void mergeSort(vector<int>&arr, int low, int high) {
        if(low>=high) return;
        int mid = (low+high)/2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        mergeSort(nums,0,n-1);
        return nums;
    }
};