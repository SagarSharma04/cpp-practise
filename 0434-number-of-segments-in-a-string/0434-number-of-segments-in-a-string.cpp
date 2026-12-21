class Solution {
public:
    int countSegments(string s) {
        int n = s.length();
        int i=0;
        int cnt=0;
        if(s.empty()){
            return 0;
        }
        int x = 0;
        while(i<n){
            while(s[i]!=' ' && i<n){
                i++;
                x++;
            }
            if(x!=0){
                cnt++;
                x=0;
            }
            i++;
        }
        return cnt;
    }
};