class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::unordered_map<char, int> lastIdx;
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); ++right) {
            char curr = s[right];

            if (lastIdx.count(curr) && lastIdx[curr] >= left) {
                left = lastIdx[curr] + 1;
            }

            lastIdx[curr] = right;
            maxLen = std::max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};