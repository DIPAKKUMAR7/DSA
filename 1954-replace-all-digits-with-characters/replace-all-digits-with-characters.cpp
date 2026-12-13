class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i++){
            if(isdigit(s[i])){
                char c = s[i];
                int t = int(c) - '0';
                s[i] = s[i-1] + t;
            }
        }
        return s;
    }
};