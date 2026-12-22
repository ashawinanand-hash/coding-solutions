class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> m;

        for(int i = 0; i < s.size(); i++) {
            m[s[i]]++;
        }

        if(m.size() <= k)
            return 0;

        vector<int> v;

        for(auto it : m) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int ans = 0;
        int n = m.size();

        for(int i = 0; i < n-k; i++) {
            ans += v[i];
        }

        return ans;
    }
};