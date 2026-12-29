class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size()-1;
        int a = 0;
        while(a<=n){
            int mid = a+(n-a)/2;
            if(nums[mid]==target){
                return mid;
            }
            if(nums[a]<=nums[mid]){
                if(nums[a]<=target && target <=nums[mid]){
                    n = mid-1;
                } else {
                    a = mid +1;
                }
            } else {
                if(nums[mid]<=target && target<=nums[n]){
                    a = mid+1;
                } else {
                    n=mid-1;
                }
            }
        }
        return -1;
    }
};