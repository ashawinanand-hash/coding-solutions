class Solution {
public:
    string frequencySort(string s) {
        string v;
        map<char, int> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }
        priority_queue<pair<int, char>> p;
        for (auto it : mp) {
            p.push({it.second, it.first});
        }
        while (!p.empty()) {
            int a = p.top().first;
            while (a) {
               v += (p.top().second);
                a--;
            }
            p.pop();
        }
        return v;
    }
};