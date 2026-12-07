class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), ans = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                if(i > 0 and hamsters[i - 1] == '1'){
                    continue;
                }
                else if(i < n - 1 and hamsters[i + 1] == '.'){
                    hamsters[i + 1] = '1';
                    ans++;
                }
                else if(i > 0 and hamsters[i - 1] == '.'){
                    hamsters[i - 1] = '1';
                    ans++;
                }
                else{
                    ans = -1;
                    break;
                }
            }
        }
        return ans;
    }
};