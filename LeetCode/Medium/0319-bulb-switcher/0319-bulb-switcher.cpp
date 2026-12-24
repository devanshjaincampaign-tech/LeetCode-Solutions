class Solution {
public:
    int bulbSwitch(int n) {
       /*
        if (n <= 0) return 0;
        vector<int> bulb(n + 1, 1);
        bulb[0] = -1;

        for (int i = 2; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                bulb[j] = bulb[j] ? 0 : 1;
            }
        }

        int count = 0;
        for (int i = 1; i <= n; i++) {
            if (bulb[i] == 1) {
                count++;
            }
        }
        return count;
       */


       return sqrt(n);
    }
};
