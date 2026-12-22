class Solution {
public:
    bool areOccurrencesEqual(string s) {
    map<char,int>m;
    int a;
    for(int i = 0;i<s.size();i++){
        m[s[i]]++;
    } 
        if(m.size() != 0) {
            a = m.begin()->second;
        }
    bool flag = 1;
    for(auto x : m){
        if(x.second != a){
            flag = 0;
        }
    } 
    return flag;  
    }
};