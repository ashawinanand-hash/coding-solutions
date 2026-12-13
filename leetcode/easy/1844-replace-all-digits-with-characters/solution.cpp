class Solution {
public:
    string replaceDigits(string s) {
     for(int i = 1;i<s.size();i++){
        char c = s[i];
        if(isdigit(c)){
            s[i]= (char)((int)s[i-1]+(int)(c-'0'));
        }
     }  
     return s; 
    }
    
};