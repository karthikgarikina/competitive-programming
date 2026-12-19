class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), idx = 0;
        for(auto word : words){
            for(int i = 0; i < word.size(); i++){
                if(word[i] != s[idx]) return false;
                idx++;
                if(idx == n){
                    if(i == word.size() - 1) return true;
                    return false;
                }
            }
        }
        return false;
    }
};