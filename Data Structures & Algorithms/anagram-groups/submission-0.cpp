class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        //key is the sorted string and value is the unchanged string
        vector<vector<string>> ans;

        for(string& s: strs){
            string t = s;
            sort(t.begin(), t.end());
            mp[t].push_back(s);
        }

        for(auto& it: mp){
            ans.push_back(it.second);
        }

        return ans;
    }
};
