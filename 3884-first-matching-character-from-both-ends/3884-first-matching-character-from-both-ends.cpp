class Solution {
public:
    int firstMatchingIndex(string s) {
    int n = s.length();
    bool found = false;
    int ans=0;
    for(int i = 0;i<s.length();i++) {
        if(s[i]==s[n-i-1]) {
            ans=i;
            found = true;

            break;
        }
    }
    if(!found) {
        return -1;
    }
    return ans;    
    }
};