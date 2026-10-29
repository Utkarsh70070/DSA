class Solution {
public:
    int countVowelSubstrings(string word) {
        int n = word.size();
        int count = 0;
        for(int i = 0; i < n; i++){
            bool seen[5] = {false};
            int distinct = 0;

            for(int  j = i; j < n; j++){
                int index = -1;
                if(word[j] == 'a')index = 0;
                else if (word[j] == 'e')index = 1;
                else if (word[j] == 'i')index = 2;
                else if (word[j] == 'o')index = 3;
                else if (word[j] == 'u')index = 4;
                if (index == -1){
                    break;
                }
                if(!seen[index]){
                    seen[index] = true;
                    distinct++;
                }
                if(distinct == 5){
                    count++;
                }
            }
        }
        return count;
        
    }
};