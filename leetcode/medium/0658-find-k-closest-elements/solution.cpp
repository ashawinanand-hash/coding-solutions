class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
      priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> p;
      vector<int>ans;
        for(int i = 0; i < arr.size(); i++) {
            p.push({abs(x-arr[i]), arr[i]});
        }
        while(k--){
            ans.push_back(p.top().second);
            p.pop();
        }
      sort(ans.begin(),ans.end());
      return ans;
    }
};