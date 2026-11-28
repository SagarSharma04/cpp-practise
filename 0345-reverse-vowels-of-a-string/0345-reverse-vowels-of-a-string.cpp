class Solution {
public:
    bool isvowel(char ch){
        if(ch=='a' || ch =='e' || ch=='i' || ch=='o' || ch=='u'){
            return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        int n = s.length();
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(isvowel(tolower(s[i]))){
                ans.push_back(s[i]);
            }
        }
        int len = ans.size();
        for(int i=0;i<n;i++){
            if(isvowel(tolower(s[i]))){
                s[i] = ans[len-1];
                len--;
            }
        }
        return s;
    }
};