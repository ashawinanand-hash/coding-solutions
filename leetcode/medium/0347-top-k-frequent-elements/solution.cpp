class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> m;
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]]++;
        }
        priority_queue<pair<int, int>> q;
        for (auto it : m) {
            q.push({it.second, it.first});
        }
        vector<int> v;
        for (int i = 0; i < k; i++) {
            int x = q.top().second;
            v.push_back(x);
            q.pop();
        }
        return v;
    }
};