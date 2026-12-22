class Solution {
public:
    void f(vector<int> arr,vector<int>& temp,vector<vector<int>>& ans,int ind) {
        int n = arr.size();
        if(ind == n) {
            ans.push_back(temp);
            return;
        }
          temp.push_back(arr[ind]); // Take
          f(arr,temp,ans,ind + 1);
          temp.pop_back(); // Backtrack

          f(arr,temp,ans,ind+1); // Not Take
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp;
        vector<vector<int>> ans;
        f(nums,temp,ans,0);
        return ans;
    }
};
