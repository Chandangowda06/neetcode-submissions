class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
            return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        // map<char, int> smp, tmp;
       
        // for(int i=0;i<s.size();i++){
        //     smp[s[i]] = smp.count(s[i])+1;
        //     tmp[t[i]] = tmp.count(t[i])+1;
        // }

        for(int i=0;i<s.size();i++){
            if(s[i]!= t[i])
            return false; 
        }
        return true;
    }
};
