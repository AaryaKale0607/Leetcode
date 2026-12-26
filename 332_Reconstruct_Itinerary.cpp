#include<unordered_map>
#include<string>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    unordered_map<string,
        priority_queue<string,
        vector<string>,
        greater<string>>> adj;

    vector<string> ans;

    void dfs(string airport) {

        while (!adj[airport].empty()) {

            string next = adj[airport].top();

            adj[airport].pop();

            dfs(next);
        }

        ans.push_back(airport);
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (auto& ticket : tickets) {
            adj[ticket[0]].push(ticket[1]);
        }

        dfs("JFK");

        reverse(ans.begin(), ans.end());

        return ans;
    }
};