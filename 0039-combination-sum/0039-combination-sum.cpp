class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> path;
        dfs(0, target, candidates, path, ans);
        return ans;
    }

private:
    void dfs(int idx, int target, const vector<int>& candidates,
             vector<int>& path, vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(path);
            return;
        }
        if (idx == static_cast<int>(candidates.size()) || target < 0) {
            return;
        }

        // Include candidates[idx] (can reuse idx)
        path.push_back(candidates[idx]);
        dfs(idx, target - candidates[idx], candidates, path, ans);
        path.pop_back();//Why path.pop_back() is required: path is passed by reference, so undoing the push restores the state before exploring the skip branch.

        // Skip candidates[idx]
        dfs(idx + 1, target, candidates, path, ans);
        //Duplicate avoidance: Moving only forward (idx or idx + 1) ensures combinations are generated in non-decreasing index order rather than as permutations.
    }

    
};