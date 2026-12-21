class Solution {
public:

    string encode(vector<string>& strs) {
        string enc = "";
        for(auto& ele : strs){
       for(auto& ch : ele){
        string intmd = to_string(int(ch));
        enc+=to_string(int(ch));
         enc+=";";
        
    }
     enc+=" ";
}
return enc;
    } 

    vector<string> decode(string s) {
        vector<string> dec = {};
        string strtmp = "";
        string intmp;
        for(auto& e : s){
if(e!=';'){
    intmp.push_back(e);
}
else if(e!=' '){
    cout<<intmp<<endl;
    strtmp += char(stoi(intmp));  
    intmp = "";
}
if(e==' '){
    dec.push_back(strtmp);
    strtmp = "";
}
}
        return dec;
    }
};
