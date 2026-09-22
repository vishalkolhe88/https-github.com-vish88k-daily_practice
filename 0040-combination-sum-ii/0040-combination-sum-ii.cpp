class Solution {
public:
    void combination(vector<int>& candidates, vector<vector<int>>& ans,
                     vector<int>& everyans, int start, int target) {

        if (target == 0) {
            ans.push_back(everyans);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            // Skip duplicate values at the same recursion level
            if (i > start && candidates[i] == candidates[i - 1])
                continue;

            // Since array is sorted, no later value can work
            if (candidates[i] > target)
                break;

            // TAKE
            everyans.push_back(candidates[i]);

            combination(candidates, ans, everyans, i + 1,
                        target - candidates[i]);

            // UNDO
            everyans.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> everyans;

        sort(candidates.begin(), candidates.end());

        combination(candidates, ans, everyans, 0, target);

        return ans;
    }
};