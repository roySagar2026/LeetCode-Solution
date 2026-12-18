class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int maxIdx = 0, cnt = 0, curr = 0;

        for(int i=0; i<n - 1; i++){
            maxIdx = max(maxIdx, (nums[i] + i));

            if(i == curr){
                cnt++;
                curr = maxIdx;
            }
        }
        return cnt;
    }
};