class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MIN, mini = INT_MAX, maxi = INT_MIN;
        for(auto& i : nums)
            mini = min(mini, i), maxi = max(maxi, i);

        int limit = maxi - mini;
        vector<bool>isPrime(limit + 2, true);
        isPrime[0] = false, isPrime[1] = false;
        for(int i = 2; (long long)i * i <= limit; i++){
            if(isPrime[i]){
                for(int j = i * i; j <= limit; j += i) isPrime[j] = false;
            }
        } 
        
        vector<int>dp(n, 1);
        for(int i = n - 1; i >= 0; i--){
            for(int j = i + 1; j < n; j++){
                int diff = abs(nums[i] - nums[j]);
                if(isPrime[diff]){
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};