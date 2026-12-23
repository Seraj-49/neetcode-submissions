
class Solution {
public:
void f(int ind, int target, vector<int>& arr, vector<int>& temp, vector<vector<int>>& ans) {
        if(target == 0) {
            ans.push_back(temp);
            return;
        }
        if(target < 0 || ind == arr.size()) {
            return;
        }
        // Take
        temp.push_back(arr[ind]);
        f(ind, target - arr[ind], arr, temp, ans);
        // Backtrack
        temp.pop_back();
        // Not Take
        f(ind + 1, target, arr, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> temp;
        vector<vector<int>> ans;
        f(0, target, nums, temp, ans);
        return ans;
    }
};
