class Solution {
public:
    bool isPalindrome(string s) {
   string cleaned_str = "";
  for(char c:s)
    if(isalnum(c))
        cleaned_str += tolower(c);
  return cleaned_str == string(cleaned_str.rbegin(), cleaned_str.rend());
    }
};
