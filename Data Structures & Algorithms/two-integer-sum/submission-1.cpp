class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nmp;
        vector<int> r;
        int temp;
        for(int i=0;i<nums.size();i++){
            
            nmp[nums[i]] = i;
        }
        for(int i=0;i<nums.size();i++){
            if(nmp.count(target-nums[i]) && i != nmp[(target-nums[i])]){
                r.push_back(i);
                r.push_back(nmp[(target-nums[i])]);
                return r;}
        }

    }
};
