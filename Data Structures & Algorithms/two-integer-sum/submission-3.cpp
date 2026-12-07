class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nmp;
        
        for(int i=0;i<nums.size();i++){
           int comp = target - nums[i];
        //    auto it = nmp.find(comp);
           if(nmp.contains(comp)) // -std=c++20
            return {nmp[comp], i};
            nmp[nums[i]] = i;
        }
       return {};

    }
};
