class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char x : s) {
            freq[x - 'a']++;
        }

        int count = 0;
        for (int i : freq) {
            if (i > 0) {
                count++;
            }
        }

        if (count <= k) return 0;

        sort(freq.begin(), freq.end(), greater<int>());

        int toBeDeleted = 0;
        int idx = count - 1;
        while (count > k) {
            toBeDeleted += freq[idx--];
            count--;
        }

        return toBeDeleted;
    }
};
