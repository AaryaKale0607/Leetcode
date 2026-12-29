#include<string>
#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {

        int left = 0;
        int right = s.size() - 1;

        while (left < right) {

            if (s[left] != s[right])
                return false;

            left++;
            right--;
        }

        return true;
    }

    vector<vector<int>> palindromePairs(vector<string>& words) {
        unordered_map<string, int> mp;

        vector<vector<int>> ans;

        // Store every word and its index
        for (int i = 0; i < words.size(); i++) {
            mp[words[i]] = i;
        }

        for (int i = 0; i < words.size(); i++) {

            string word = words[i];
            int n = word.size();

            for (int j = 0; j <= n; j++) {

                string left = word.substr(0, j);
                string right = word.substr(j);

                // Case 1: Left part is palindrome
                if (isPalindrome(left)) {

                    string rev = right;
                    reverse(rev.begin(), rev.end());

                    if (mp.count(rev) && mp[rev] != i) {

                        ans.push_back({mp[rev], i});
                    }
                }

                // Case 2: Right part is palindrome
                if (j != n && isPalindrome(right)) {

                    string rev = left;
                    reverse(rev.begin(), rev.end());

                    if (mp.count(rev) && mp[rev] != i) {

                        ans.push_back({i, mp[rev]});
                    }
                }
            }
        }

        return ans;
    }
};