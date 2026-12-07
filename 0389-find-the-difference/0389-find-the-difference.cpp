class Solution {
public:
    char findTheDifference(string s, string t) {
        // int l = t.length();
        // int n = s.length();
        // int arr[26] = {0};
        // for(int i=0;i<n;i++){
        //     arr[s[i] - 'a']++;
        // }
        // for(int i=0;i<l;i++){
        //     arr[t[i]-'a']--;
        //     if(arr[t[i] - 'a'] < 0){
        //         return t[i];
        //     }
        // }
        // return ' ';

        char ans = 0;
        for(char c : s){
            ans ^= c;
        }
        for(char c : t){
            ans ^= c;
        }
        return ans;
    }
};