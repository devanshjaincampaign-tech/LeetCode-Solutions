class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return 0;

        int numberofsteps = 0;
        int i = 0;

        while (i < n - 1) {
            if (i + nums[i] >= n - 1) {
                numberofsteps++;
                break;
            }

            int farthest = i + nums[i];
            int best_next = i;

            for (int j = i + 1; j <= min(n - 1, i + nums[i]); j++) {
                if (j + nums[j] > farthest) {
                    farthest = j + nums[j];
                    best_next = j;
                }
            }

            i = best_next;
            numberofsteps++;
        }

        return numberofsteps;
    }
};

    /*
    private:
    int minimumjump(int index, int jump, int n, vector<int>& nums) {
        if (index >= n - 1) return jump;
        int mini = INT_MAX;
        for (int i = 1; i <= nums[index]; i++) {
            int next = minimumjump(index + i, jump + 1, n, nums);
            mini = min(mini, next);
        }
        return mini;
    }
    public:
        int jump(vector<int>& nums) {
            int n = nums.size();
            return minimumjump(0, 0, n, nums);
        }
    */

    