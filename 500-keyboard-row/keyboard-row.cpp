class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> ans;
        string a ="qwertyuiop";
        string b ="asdfghjkl";
        string c ="zxcvbnm";

        for(string word : words){
            string row= "";

            for(char ch : word){
                ch=tolower(ch);

                if(a.find(ch) != string::npos){
                    if(row == "" || row == "a"){
                        row = "a";
                    }else{
                        row = "wrong";
                        break;
                    }
                }
                else if (b.find(ch) != string::npos){
                    if (row == "" || row == "b"){
                        row = "b";

                    }else{
                        row = "wrong";
                        break;
                    }
                }
                else if(c.find(ch)!= string::npos){
                    if(row == "" || row =="c"){
                        row ="c";
                    }else{
                        row = "wrong";
                        break;
                    }
                }
            }
            if(row != "wrong"){
                ans.push_back(word);
            }
        }
        return ans;
        
    }
};