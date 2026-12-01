#include <string>
using namespace std;
class Solution {
public:
    string getHint(string secret, string guess) {
        int bulls = 0, cows = 0;
        int count[10] = {0};

        for (int i = 0; i < secret.size(); i++) {
            if (secret[i] == guess[i]) {
                bulls++;
            } else {
                count[secret[i] - '0']++;
            }
        }

        for (int i = 0; i < guess.size(); i++) {
            if (secret[i] != guess[i]) {
                int digit = guess[i] - '0';

                if (count[digit] > 0) {
                    cows++;
                    count[digit]--;
                }
            }
        }

        return to_string(bulls) + "A" + to_string(cows) + "B";
    }
};