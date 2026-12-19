class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int k=0;
        int i=0;
        while(k<s.length()){
            if(i>=n){
                return false;
            }
            string str = words[i];
            int j=0;
            while(j<str.length()){
                if(str[j] != s[k]){
                    return false;
                }else{
                    j++;
                    k++;
                }
            }
            i++;
        }
        return true;
    }
};