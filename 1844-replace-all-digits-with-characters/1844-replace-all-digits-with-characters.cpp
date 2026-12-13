class Solution {
public:

    char shift(char c1 , int x){
        char ch = c1;
        while(x--){
            ch = char(ch + 1);
        }
        return ch;
    }

    string replaceDigits(string s) {
        int n = s.length();
        int x = 0;
        int i=1;
        while(i<n){
            x = s[i]-'0';
            char ans = shift(s[i-1],x);
            s[i] = ans;
            i+=2;
        }
        return s;
    }
};