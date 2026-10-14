class Solution {
public:
    string reverseVowels(string s) {
        string vowels = "";

        for(int i = 0; i < s.length(); i++){
            char ch =  tolower(s[i]);

            if(ch == 'a'|| ch =='e' || ch == 'i' || ch == 'o'|| ch == 'u'){
                vowels += s[i];
            }
        }
        int j = vowels.length() - 1;

        for(int i = 0; i< s.length(); i++){
            char ch = tolower(s[i]);

            if(ch == 'a' || ch =='e' || ch == 'i' || ch == 'o' || ch == 'u'){
                s[i] = vowels[j];
                j--;
            }
        }

        return s;
        
    }
};