class Solution {
public:
    int getDigSum(int num){
        string str = to_string(num);
        int sum = 0;
        for(auto i : str) sum += (i - '0');
        return sum;
    }
    int getVal(vector<int>&arr, int tar){
        int i = 0, j = arr.size() - 1, idx = -1;
        while(i <= j){
            int mid = (i + j) / 2;
            if(arr[mid] >= tar){
                idx = mid;
                j = mid - 1;
            }
            else i = mid + 1;
        }
        if(idx == -1) return 0;
        return (arr.size() - idx);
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
                ans += getVal(arr, tar);
            }
        }
        return ans;
    }
};