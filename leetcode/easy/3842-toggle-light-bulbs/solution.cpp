class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
    vector<bool>ans(101,0);
    for(int i = 0 ;i<nums.size();i++){
        if(ans[nums[i]]==0){
            ans[nums[i]] = 1;
        } 
        else{
            ans[nums[i]] = 0;
        }
    }
    int count = 0;
    vector<int>a;
    for(int i = 1;i<101;i++){
        if(ans[i]==1){
            a.push_back(i);
        }
    }
    sort(a.begin(),a.end());
    return a; 
    }
};