class Solution {
public:
    bool isPalindrome(string s) {
   string cleaned_string;
   auto ite = s.end();
   auto its = s.begin();
   while(its!=ite){
    if(isalnum(*its))
        cleaned_string.push_back(*its);
    its++;
   }
   auto itcs = cleaned_string.begin();
   auto itce = cleaned_string.end()-1;
   while(itcs<=itce){
   if(tolower(*itcs) != tolower(*itce)){
    return false;}
    itcs++;
    itce--;
}
return true;
    }
};
