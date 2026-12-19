class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> grouped;
    vector<vector<string>> out;
    for(const auto& s : strs){
        string tmp = s;
        sort(tmp.begin(), tmp.end());
        grouped[tmp].push_back(s);
    }
    for(const auto& [k, v] : grouped){
        out.push_back(v);
    }
    return out;
    }
};
