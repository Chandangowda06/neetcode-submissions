class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
    map<int, int> nm;
    for(int i=0;i<numbers.size();i++){
    auto itf = nm.find(target-numbers[i]);
    if(itf!=nm.end()){
        if((i+1)< itf->second)
        return {i+1, itf->second};
        return {itf->second, i+1};
    }
    nm[numbers[i]] = i+1;
    }
    return {};
    }
};
