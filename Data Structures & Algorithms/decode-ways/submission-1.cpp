class Solution {
public:
    int numDecodings(string s) {
        int n = s.length();
        if(n == 0)return 1;
        int a = 1;
        int b = (s[0] != '0')?1:0;
        for(int i=1; i < n; i++){
            int c = 0;
            if(s[i] != '0')c+= b;
            int two = stoi(s.substr(i-1,2));
            if(two >= 10 && two <= 26)c+=a;
            a = b;
            b = c;
        }
        return b;
    }
};
