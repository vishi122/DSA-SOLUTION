class Solution {
public:
    bool isPalindrome(string s) {
        int l=0;
        string ss;
        for(int i = 0; i < s.length(); i++) {
            if(isalnum(s[i])) {
                ss += tolower(s[i]);
            }
        }
        int r=ss.length()-1;
        while(l<r){
            if(ss[l]!=ss[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;    
    }
};