class Solution {
public:
    long long appealSum(string s) {
        long long result = 0;
        int n = s.size();

        vector<int> lastAppear(26, -1);
        for(int i=0; i<n; i++) {

            int last_idx = lastAppear[s[i] - 'a']; 
            result += 1LL * (i - last_idx) * (n-i);

            lastAppear[s[i] - 'a'] = i;
        }

        return result;
    }
};