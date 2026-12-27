class Solution {
public:
    void solve(int index, vector<int>& candidates, int target,
               vector<vector<int>>& ans, vector<int>& temp) {

        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        if(target < 0 || index >= candidates.size()) {
            return;
        }

        // include
        temp.push_back(candidates[index]);

        solve(index + 1, candidates, target - candidates[index], ans, temp);

        temp.pop_back();

        // exclude (skip duplicates)
        int next = index + 1;

        while(next < candidates.size() && candidates[next] == candidates[index]) {
            next++;
        }

        solve(next, candidates, target, ans, temp);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, candidates, target, ans, temp);

        return ans;
    }
};