class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> states;
        int bulbs = min(n, 6);

        for(int mask = 0; mask < 16; mask++) {
            int count = 0;

            for(int i = 0; i < 4; i++) {
                if(mask & (1 << i)) {
                    count++;
                }
            }
            if(count > presses || (presses - count) % 2 != 0) {
                continue;
            }

            string curr = "";

            for(int i = 1; i <= bulbs; i++) {
                bool on = true;
                if(mask & 1) {
                    on = !on;
                }
                if((mask & 2) && i % 2 == 0) {
                    on = !on;
                }
                if((mask & 4) && i % 2 == 1) {
                    on = !on;
                }
                if((mask & 8) && i % 3 == 1) {
                    on = !on;
                }
                curr += (on ? '1' : '0');
            }
            states.insert(curr);
        }
        return states.size();
    }
};
