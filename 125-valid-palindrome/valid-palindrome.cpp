class Solution {
public:
    bool isPalindrome(string s) {
        string ch = "";
        for(int i = 0; i <s.length(); i++){
            if(isalnum(s[i])){
                ch += tolower(s[i]);
            }
        }

        string temp = ch ;
        reverse(temp.begin(), temp.end());
        return ch == temp ;

        
    }
};