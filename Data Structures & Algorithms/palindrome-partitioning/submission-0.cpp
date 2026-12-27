class Solution {
public:
   void f(int ind,string& s,vector<string>& temp,vector<vector<string>>& ans) {
      int n = s.size();
      if(ind == n) {
        ans.push_back(temp);
        return;
      }
      for(int i=ind;i<n;i++) {
        if(isPalindrome(s,ind,i)) {
            temp.push_back(s.substr(ind,i-ind+1));
            f(i+1,s,temp,ans);
            temp.pop_back();
        }
      }
   }

   bool isPalindrome(string s,int st,int end) {
     while(st <= end) {
        if(s[st] != s[end]) return false;
        st++;
        end--;
     }
     return true;
   }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        vector<vector<string>> ans;
        f(0,s,temp,ans);
        return ans;
    }
};
