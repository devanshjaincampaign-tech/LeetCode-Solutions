class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int power = 1 << n;
        vector<vector<int>> answer;
        answer.reserve(power);

        for (int i = 0; i < power; i++) {
            vector<int> ans;
            for (int j = 0; j < n; j++) {
                if (i & (1 << j)) {
                    ans.push_back(nums[j]);
                }
            }
            answer.push_back(move(ans));
        }
        return answer;
    }
};
