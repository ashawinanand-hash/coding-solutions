class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& scores) {
        vector<string> ans(scores.size());
        priority_queue<pair<int, int>> q;

        for (int i = 0; i < scores.size(); i++) {
            q.push({scores[i], i});
        }

        int c = 0;

        while (!q.empty()) {
            int x = q.top().second;
            c++;

            if (c == 1) {
                ans[x] = "Gold Medal";
            } else if (c == 2) {
                ans[x] = "Silver Medal";
            } else if (c == 3) {
                ans[x] = "Bronze Medal";
            } else {
                ans[x] = to_string(c);
            }

            q.pop();
        }

        return ans;
    }
};