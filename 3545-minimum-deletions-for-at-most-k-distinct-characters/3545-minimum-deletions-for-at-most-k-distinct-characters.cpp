class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char , int>m;
        int n = s.length();
        int red = 0;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        vector<int>ans;
        for(auto p : m){
            ans.push_back(p.second);
        }
        sort(ans.begin(),ans.end());
        int x = ans.size() - k;
        for(int i=0;i<x;i++){
            red += ans[i];
        }
        return red;
    }
};