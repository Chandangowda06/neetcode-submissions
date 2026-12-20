class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
     vector<pair<int, int>> temp;
    vector<int> result;
    unordered_map<int, int> freqMap;
    for(const auto& i : nums)
       freqMap[i] += 1;
    for(const auto& [s, v] : freqMap)
    temp.push_back({v, s});
    sort(temp.begin(), temp.end());
    auto end = temp.end()-1;
    for(int i=1;i<=k;k--){
    // cout<<(*end).second<<endl;
    result.push_back((*end).second);
    end--;}
    return result;
    }
};
