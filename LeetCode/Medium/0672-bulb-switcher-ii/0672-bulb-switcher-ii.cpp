class Solution {
public:
    int flipLights(int n, int presses) {
        vector<int> bulbs(n + 1, 1);
        bulbs[0] = -1;

        unordered_map<string, int> states;
        states[string(n, '1')] = 1;

        for (int p = 0; p < presses; ++p) {
            unordered_map<string, int> nextStates;

            for (auto& [key, count] : states) {
                int btn = 1;
                while (btn <= 4) {
                    string next = key;
                    for (int i = 1; i <= n; ++i) {
                        if (btn == 1 ||
                           (btn == 2 && i % 2 == 0) ||
                           (btn == 3 && i % 2 == 1) ||
                           (btn == 4 && (i - 1) % 3 == 0)) {
                            next[i - 1] = (next[i - 1] == '1') ? '0' : '1';
                        }
                    }
                    nextStates[next]++;
                    btn++;
                }
            }

            states = move(nextStates);
        }

        return states.size();
    }
};