
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> freq(26, 0);
        vector<bool> visited(26, false);

        // Count frequency
        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        string st = "";

        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            int index = c - 'a';

            freq[index]--;

            if (visited[index])
                continue;

            while (!st.empty() &&
                   st[st.length() - 1] > c &&
                   freq[st[st.length() - 1] - 'a'] > 0) {

                visited[st[st.length() - 1] - 'a'] = false;

                st.erase(st.length() - 1);
            }

            st.push_back(c);
            visited[index] = true;
        }

        return st;
    }
};

int main() {
    Solution obj;

    string s = "bcabc";

    cout << obj.removeDuplicateLetters(s) << endl;

    return 0;
}
