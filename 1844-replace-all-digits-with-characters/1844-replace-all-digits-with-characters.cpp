class Solution {
public:
    char shift(char c,int i) {
       return c + i;
    }
    string replaceDigits(string s) {
       for(int i=0;i<s.length()-1;i+=2) {
         s[i+1] = shift(s[i],s[i+1]-'0');
       }
       return s;
    }
};