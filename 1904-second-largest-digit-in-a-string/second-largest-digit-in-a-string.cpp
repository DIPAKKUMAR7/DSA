class Solution {
public:
    int secondHighest(string s) {
        int f = -1,sec = -1;

        for(char c:s){
            if( isdigit(c) && c-'0' > f){
                f = c - '0';
            }
        }
        for(char c:s){
            if(isdigit(c) && c - '0' > sec && c - '0' != f){
                sec = c - '0' ;
            }
        }

        return sec;
    }
};