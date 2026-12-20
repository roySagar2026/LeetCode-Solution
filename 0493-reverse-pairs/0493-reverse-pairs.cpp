class Solution {
private:
    int countAndSort(int* nums, int* buffer, int left, int right) {
        if (right - left <= 12) {
            int count = 0;
            for (int i = left + 1; i < right; ++i) {
                const int value = nums[i];
                int j = i - 1;
                while (j >= left && nums[j] > 2LL * value) {
                    --j;
                }
                count += i - 1 - j;

                j = i;
                while (j > left && nums[j - 1] > value) {
                    nums[j] = nums[j - 1];
                    --j;
                }
                nums[j] = value;
            }
            return count;
        }

        const int mid = left + (right - left) / 2;
        int count = countAndSort(nums, buffer, left, mid) +
                    countAndSort(nums, buffer, mid, right);

        if (static_cast<long long>(nums[mid - 1]) > 2LL * nums[mid]) {
            if (static_cast<long long>(nums[left]) > 2LL * nums[right - 1]) {
                count += (mid - left) * (right - mid);
            } else {
                int j = mid;
                for (int i = left; i < mid; ++i) {
                    while (j < right && static_cast<long long>(nums[i]) > 2LL * nums[j]) {
                        ++j;
                    }
                    count += j - mid;
                }
            }
        }

        if (nums[mid - 1] <= nums[mid]) {
            return count;
        }

        const int size = mid - left;
        copy(nums + left, nums + mid, buffer);
        int i = 0;
        int j = mid;
        int out = left;
        while (i < size && j < right) {
            nums[out++] = buffer[i] <= nums[j] ? buffer[i++] : nums[j++];
        }
        copy(buffer + i, buffer + size, nums + out);
        return count;
    }

public:
    int reversePairs(vector<int>& nums) {
        unique_ptr<int[]> buffer(new int[nums.size() / 2]);
        return countAndSort(nums.data(), buffer.get(), 0, static_cast<int>(nums.size()));
    }
};