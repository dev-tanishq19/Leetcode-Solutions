class Solution {
public:
    int binarySearch(vector<int>& nums,int low,int high,int target){
        int mid=(low+high)/2;
        if(nums[mid]==target){
            return mid;
        }
        if(low>high){
            return low;
        }
        else if(nums[mid]>target){
            return binarySearch(nums, low, mid-1, target);
        }
        else{
            return binarySearch(nums, mid+1, high, target);
        }
    }
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        return binarySearch(nums, low, high, target);
    }
};