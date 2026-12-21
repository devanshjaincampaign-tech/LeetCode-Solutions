class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> leftbased(n, 1);
        vector<int> rightbased(n, 1);

        for (int i = 1; i < n; i++) {
            if (ratings[i] > ratings[i - 1]) {
                leftbased[i] = leftbased[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if (ratings[i] > ratings[i + 1]) {
                rightbased[i] = rightbased[i + 1] + 1;
            }
        }

        int totalcandies = 0;
        for (int i = 0; i < n; i++) {
            totalcandies += max(leftbased[i], rightbased[i]);
        }

        return totalcandies;
    }
};
