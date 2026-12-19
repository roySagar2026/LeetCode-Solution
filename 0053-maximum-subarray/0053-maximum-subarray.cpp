class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr = nums[0];
        int tot = nums[0];

        for(size_t i=1; i<nums.size(); i++){
            curr = max(nums[i], (nums[i] + curr));
            tot = max(curr, tot);
        }
        return tot;
    }
};