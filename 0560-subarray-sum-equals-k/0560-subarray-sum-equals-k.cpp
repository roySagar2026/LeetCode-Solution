class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;

        int currS = 0;
        int cnt = 0;

        for(int num : nums){
            currS += num;
            int target = currS - k;
            if (mp.find(target) != mp.end()) {
                cnt += mp[target];
            }
            mp[currS]++;
        }
        return cnt;
    }
};