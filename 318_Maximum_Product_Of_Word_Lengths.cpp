#include<vector>
#include<string>

using namespace std ;

class Solution {
public:
    int maxProduct(vector<string>& words) {
          int n = words.size();

        vector<int> masks(n, 0);

        // Create bitmask for every word
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < words[i].length(); j++) {
                int bit = words[i][j] - 'a';

                masks[i] |= (1 << bit);
            }
        }

        int ans = 0;

        // Compare every pair of words
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                // Check whether words share characters
                if ((masks[i] & masks[j]) == 0) {
                    int product =
                        words[i].length() * words[j].length();

                    ans = max(ans, product);
                }
            }
        }

        return ans;
    }
};