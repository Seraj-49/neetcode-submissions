class Solution {
public:
    void f(int ind,vector<int> arr,vector<int>& temp,vector<vector<int>>& ans) {
        int n = arr.size();
        if(ind == n) {
            ans.push_back(temp);
            return;
        }
        temp.push_back(arr[ind]); // include
        f(ind+1,arr,temp,ans);
        temp.pop_back(); // backtrack

        int newIdx = ind + 1;
        while(newIdx < n && arr[newIdx] == arr[ind]) {
           newIdx++;
        }
         f(newIdx,arr,temp,ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> temp;
        vector<vector<int>> ans;
        f(0,nums,temp,ans);
        return ans;
    }
};
