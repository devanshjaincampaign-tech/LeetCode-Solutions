class Solution {
private:
    void backtrack(int start, int k, int target, vector<int>& curr, vector<vector<int>>& finalans) {
        if (curr.size() == k) {
            if (target == 0) {
                finalans.push_back(curr);
            }
            return;
        }

        for (int num = start; num <= 9; num++) {
            if (num > target) {
                break;
            }

            curr.push_back(num);
            backtrack(num + 1, k, target - num, curr, finalans);
            curr.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        vector<vector<int>> finalans;
        backtrack(1, k, n, curr, finalans);
        return finalans;
    }
};
