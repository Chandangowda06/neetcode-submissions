class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
     int n = nums.size();
    vector<int> out;
    vector<int> suffix(n, 0);
    vector<int> prefix(n, 0);
 
    for(int i=0; i<n; i++){
        if(i==0)
        suffix[i] = 1;
        else{
            suffix[i] = suffix[i-1]*nums[i-1];
        }
        
    }
        for(int i=n-1; i>=0; i--){
        if(i == n-1)
        prefix[i] = 1;
        else{
            prefix[i] = prefix[i+1]*nums[i+1];
        }
    }

     for(int i=0; i<n; i++){
       out.push_back(suffix[i]*prefix[i]);
        }
    return out;
    }
};
