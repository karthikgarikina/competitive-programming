class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>Map;
        vector<int>ans = nums;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            Map[nums[i]] = i;
        }
        for(auto i : operations){
            if(Map.count(i[0])){
                ans[Map[i[0]]] = i[1];
                Map[i[1]] = Map[i[0]];
                Map.erase(i[0]);
            }
        }
        return ans;
    }
};