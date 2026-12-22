class Solution {
public:
    int minAddToMakeValid(string s) {
        int opened=0;
        int close=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(') opened++;
            else if(opened>0) opened--;
            else close++;
        }
        return opened+close;
    }
};