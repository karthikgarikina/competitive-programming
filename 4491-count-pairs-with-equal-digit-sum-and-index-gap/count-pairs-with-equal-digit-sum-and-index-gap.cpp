class Solution {
public:
    int getDigSum(int num){
        string str = to_string(num);
        int sum = 0;
        for(auto i : str) sum += (i - '0');
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        unordered_map<int, vector<int>>Map;
        for(int i = 0; i < n; i++){
            int digSum = getDigSum(nums[i]);
            if(!Map.count(digSum)){
                Map[digSum] = {};
            }
            Map[digSum].push_back(i);
        }

        long long ans = 0;
        for(auto& [key, arr]: Map){
            int len = arr.size();
            for(int i = 0; i < len; i++){
                int tar = arr[i] + d;
                auto ite = lower_bound(arr.begin(), arr.end(), tar);
                if(ite != arr.end()){
                    ans += len - (ite - arr.begin());
                }
            }
        }
        return ans;
    }
};