class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_multimap<string, string> sorted_map;
    unordered_map<string, vector<string>> grouped;
    vector<vector<string>> out;
    for(const auto& s : strs){
        string tmp = s;
        sort(tmp.begin(), tmp.end());
        sorted_map.insert({s, tmp});
    }
    for(const auto& [k, v] : sorted_map){
        grouped[v].push_back(k);
    }
    for(const auto& [k, v]: grouped){
       
        out.push_back(v);
    }
    return out;
    }
};
