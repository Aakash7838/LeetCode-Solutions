class Solution {
public:
    bool canConstruct(string rn, string m) {
        vector<int>freq(26, 0);

        for(int i = 0; i < (int)m.size(); i++){
            freq[m[i] - 'a']++;
        }

        for(int i = 0; i < rn.size(); i++){
            freq[rn[i] - 'a']--;
            if(freq[rn[i] - 'a'] < 0){
                return false;
            }
        }

        return true;
    }
};