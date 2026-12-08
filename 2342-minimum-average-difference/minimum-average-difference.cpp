class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size(), lsum = 0, rsum = accumulate(nums.begin(), nums.end(), 0LL);
        long long curr = INT_MAX, ans = -1;
        for(long long i = 0; i < n; i++){
            lsum += nums[i], rsum -= nums[i];
            long long left = lsum / (i + 1);
            long long right = (i == n - 1) ? 0 : rsum / (n - i - 1);
            if(abs(left - right) < curr){
                curr = abs(left - right);
                ans = i;
            }
        }
        return ans;
    }
};