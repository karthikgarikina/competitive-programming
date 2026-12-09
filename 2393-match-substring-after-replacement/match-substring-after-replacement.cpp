class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        unordered_map<char, unordered_set<char>>Map;
        for(auto i : mappings) Map[i[0]].insert(i[1]);
        for(int i = 0; i < n; i++){
            int idx = i;
            for(int j = 0; j < m and idx < n; j++, idx++){
                if( sub[j] != s[idx] and !(Map.count(sub[j]) and Map[sub[j]].count(s[idx])) ){
                    break;
                }
                if(j == m - 1) return true;
            }
        }
        return false;
    }
};