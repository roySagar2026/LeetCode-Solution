class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int i = 0;
        while(i < nums.size()){
            int correctIdx = nums[i] - 1;

            if(correctIdx == i){
                i++;
            }else if(nums[correctIdx] == nums[i]){
                i++;
            }else{
                swap(nums[i], nums[correctIdx]);
            }
        }

        vector<int> ans;

        for(size_t i=0; i<nums.size(); i++){
            if(nums[i] != i + 1){
                ans.push_back(nums[i]);
            }
        }

        return ans;
    }
};