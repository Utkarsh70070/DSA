class Solution {
public:
    bool halvesAreAlike(string s) {
        int n = s.length();
        int count1=0;
        int count2=0;
        for(int i = 0; i<n/2; i++){
            char ch = tolower(s[i]);

            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                count1++;
            }
        }
        for(int i = n/2; i<n; i++){
            char ch =tolower(s[i]);

            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                count2++;
            }
        }
        return count1 == count2;
        
    }
};