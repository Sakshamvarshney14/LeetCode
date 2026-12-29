class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for(string c : strs){
            string key = c;
            sort(key.begin(), key.end());
            mp[key].push_back(c);
        }
        vector<vector<string>> r;
        for(auto it : mp){
            r.push_back(it.second);
        }
        return r;
    }
};