class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        if(m > n) return false;
        if(m == 1) return true;
        vector<int>prefix(m, -1), sufix(m, -1);
        int st1 = 0, idx1 = 0, st2 = m - 1, idx2 = n - 1;
        for(int i = 0; i < n; i++){
            if(st1 < m and s[st1] == t[idx1]){
                prefix[st1] = idx1;
                st1++;
            }
            if(st2 >=0 and s[st2] == t[idx2]){
                sufix[st2] = idx2;
                st2--;
            }
            idx1++, idx2--;
        }
        if(prefix[m - 2] != -1 and prefix[m - 2] < n - 1) return true;
        if(sufix[1] != -1 and sufix[1] > 0) return true;
        for(int i = 1; i < m -1; i++){
            if(prefix[i - 1] != -1 and sufix[i + 1] != -1 and (sufix[i + 1] - prefix[i - 1]) > 1 ) return true;
        }
        return false;
    }
};