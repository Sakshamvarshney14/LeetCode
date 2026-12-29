class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count =0;
        int sum=0;
        unordered_map<int, int> psum;
        psum[0] = 1;
        for(int num : nums){
            sum += num;
            int target = sum - k;
            if(psum.find(target) != psum.end()){
                count += psum[target];
            }
            psum[sum]++;
        }
        return count;
    }
};