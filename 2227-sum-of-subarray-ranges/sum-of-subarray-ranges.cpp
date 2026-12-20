class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = int(nums.size());
        long long ans = 0;

        for(int left = 0; left < n; left++) {
            int mini = nums[left], maxi = nums[left];

            for(int right = left; right < n; right++) {
                maxi = max(maxi, nums[right]);
                mini = min(mini, nums[right]);
                ans += maxi - mini;
            }
        }

        return ans;
    }
};