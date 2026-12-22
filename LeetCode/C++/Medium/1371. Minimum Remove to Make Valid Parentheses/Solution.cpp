class Solution {
public:
    string minRemoveToMakeValid(string s) {
    string firstPass;
    int openCount = 0;
    for (char c : s) {
        if (c == '(') {
            openCount++;
            firstPass += c;
        } else if (c == ')') {
            if (openCount > 0) {
                openCount--;
                firstPass += c;
            }
        } else {
            firstPass += c;
        }
    }
      string result;
    int closeCount = 0;
    for (int i = firstPass.size() - 1; i >= 0; i--) {
        char c = firstPass[i];
        if (c == ')') {
            closeCount++;
            result += c;
        } else if (c == '(') {
            if (closeCount > 0) {
                closeCount--;
                result += c;
            }
        } else {
            result += c;
        }
    }

    reverse(result.begin(), result.end());
    return result;
    }
};