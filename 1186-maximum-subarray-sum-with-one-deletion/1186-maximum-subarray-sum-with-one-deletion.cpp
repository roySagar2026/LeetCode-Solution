class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int curr = arr[0];
        int tot = arr[0];
        int del = 0;

        for(size_t i=1; i<arr.size(); i++){
            del = max((arr[i] + del), curr);
            curr = max(arr[i], (arr[i] + curr));
            tot = max({curr, tot, del});
        }
        return tot;
    }
};