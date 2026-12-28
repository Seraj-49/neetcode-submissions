class Solution {
public:
   void letters(string& temp,int ind,string& digits,vector<string>& ans) {
     vector<string> mp = {
        "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"
     };
     if(ind == digits.size()) {
        ans.push_back(temp);
        return;
     }
     for(char ch: mp[digits[ind] - '0']) {
        temp.push_back(ch);
        letters(temp,ind+1,digits,ans);
        temp.pop_back();
     }
   }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) {
            return {};
        }
        vector<string> ans;
        string temp = "";
        letters(temp,0,digits,ans);
        return ans;
    }
};
