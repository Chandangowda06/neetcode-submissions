class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> nmp;
        for(auto& i : nums){
            if(nmp.count(i))
                return true;
            else{
                nmp[i] = 1;
            }
        }
        return false; 
    }
};