class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        set<string> ans;
        for(string email : emails){
            string local = "";
            string domain = "";
            int i =0;

            while (email[i] != '@'){
                if(email[i] == '+'){
                    break;
                }
                if(email[i] != '.'){
                    local += email[i];
                }
                i++;
            }
            while (email[i] != '@'){
                i++;
            }
            domain = email.substr(i);

            ans.insert(local + domain);
        }
        return ans.size();
        
    }
};