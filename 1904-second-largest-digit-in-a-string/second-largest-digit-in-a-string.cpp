class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for(char ch : s) {
            if(ch >= '0' && ch <= '9')
                nums.push_back(ch - '0');
        }

        if(nums.size() == 0)
            return -1;
        int maxi = *max_element(nums.begin(), nums.end());
        int ans = INT_MIN;
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] < maxi && nums[i] > ans)
                ans = nums[i];
        }
        if(ans == INT_MIN)
            return -1;
        return ans;
    }
};