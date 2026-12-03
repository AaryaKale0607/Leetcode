#include <string>
#include<vector>
#include<unordered_set>
#include<queue>

using namespace std;

class Solution {
public:
    bool isValid(string s) {
        int count = 0;

        for (char c : s) {
            if (c == '(') {
                count++;
            }
            else if (c == ')') {
                count--;

                if (count < 0)
                    return false;
            }
        }

        return count == 0;
    }

    vector<string> removeInvalidParentheses(string s) {
        vector<string> result;
        unordered_set<string> visited;
        queue<string> q;

        q.push(s);
        visited.insert(s);

        bool found = false;

        while (!q.empty()) {
            string current = q.front();
            q.pop();

            if (isValid(current)) {
                result.push_back(current);
                found = true;
            }

            if (found)
                continue;

            for (int i = 0; i < current.size(); i++) {
                // Remove only parentheses
                if (current[i] != '(' && current[i] != ')')
                    continue;

                // Avoid duplicate removals
                if (i > 0 && current[i] == current[i - 1])
                    continue;

                string next = current.substr(0, i) +
                              current.substr(i + 1);

                if (visited.insert(next).second) {
                    q.push(next);
                }
            }
        }

        return result;
    }
};