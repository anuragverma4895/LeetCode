
class Solution {
public:
    int flipLights(int n, int presses) {
        int m = min(n, 6);
        int all = (1 << m) - 1;

        int even = 0;
        int odd = 0;
        int three = 0;

        for(int i = 0; i < m; i++) {
            if((i + 1) % 2 == 0) {
                even |= (1 << i);
            }
            else {
                odd |= (1 << i);
            }

            if((i + 1) % 3 == 1) {
                three |= (1 << i);
            }
        }
        unordered_set<int> states;
        states.insert(all);
        for(int p = 0; p < presses; p++) {
            unordered_set<int> next;
            for(auto it = states.begin(); it != states.end(); it++) {
                int s = *it;

                next.insert(s ^ all);
                next.insert(s ^ even);
                next.insert(s ^ odd);
                next.insert(s ^ three);
            }
            states = next;
        }
        return states.size();
    }
};
