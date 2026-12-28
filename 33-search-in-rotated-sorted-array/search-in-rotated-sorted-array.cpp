class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        int answer=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target){
                answer=mid;
                break;
            }
            if(nums[low]<=nums[mid]){ //left half is sorted
                if(nums[low]<=target && nums[mid]>=target){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            else{ //right half is sorted
                if(nums[high]>=target && nums[mid]<=target){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        }
        return answer;
    }
};