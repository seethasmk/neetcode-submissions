class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int maxlen = 0;
        for(int i=0; i < s.length(); i++){
            int l = i, r = i;
            while(l >=0 && r < s.length() && (s[l] == s[r])){
                l--;
                r++;
            }  
            int len = r - l - 1;
            if(len > maxlen){
                start = l + 1;
                maxlen = len;
            }

            l = i, r = i+1;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                l--;
                r++;
            }
            len = r - l - 1;
            if(len > maxlen){
                start = l + 1;
                maxlen = len;
            }
        }
        return s.substr(start, maxlen);
    }
};
