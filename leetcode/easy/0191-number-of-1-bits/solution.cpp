class Solution {
public:
    int hammingWeight(int n) {
     stack<int>s;
     while(n){
        s.push(n%2);
        n =n/2;
     } 
     int count = 0;
     while(!s.empty()){
        if(s.top()==1){
            count++;
        }
        s.pop();
     }
     return count;  
    }
};