class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>>groups;
        vector<vector<string>> ans;

        for(string &s : strs){
            string temp = s;
            sort(temp.begin(), temp.end());
            groups[temp].push_back(s);
        }

        for(auto it : groups){
            ans.push_back(it.second);
        }

        return ans;
    }
};