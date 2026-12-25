class Solution {
public:
    void permutation(int ind,vector<int> arr,vector<vector<int>>& ans) {
        int n = arr.size();
        if(ind == n) {
            ans.push_back(arr);
            return;
        }
        for(int i=ind;i<n;i++) {
            swap(arr[ind],arr[i]);

            permutation(ind+1,arr,ans); 

            swap(arr[i],arr[ind]); // backtrack
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        permutation(0,nums,ans);
        return ans;
    }
};
