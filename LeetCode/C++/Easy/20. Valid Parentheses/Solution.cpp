class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        unordered_map<char, char> matchmap = {{')', '('}, {']', '['}, {'}', '{'}};
        for(char c:s){
            if(matchmap.count(c)){
                if(st.empty()||st.top()!=matchmap[c]) return false;
                st.pop();
            }
            else st.push(c);
        }
        return st.empty();
    }
};