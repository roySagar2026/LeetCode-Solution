class Solution {
private:
    int getDigitSum(int num) {
        int sum = 0;
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }
        return sum;
    }

public:
    int countLargestGroup(int n) {
        vector<int> freq(37, 0);
        int maxSize = 0;

        for (int i = 1; i <= n; i++) {
            int s = getDigitSum(i);
            freq[s]++;
            maxSize = max(maxSize, freq[s]);
        }

        int largestGroups = 0;
        for (int count : freq) {
            if (count == maxSize) {
                largestGroups++;
            }
        }

        return largestGroups;
    }
};
