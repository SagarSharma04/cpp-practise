class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int,bool>m;
        bool flag = true;
        for(int i=0;i<n;i++){
            auto it = m.find(arr[i]);
            if(it != m.end()){
                it->second = !it->second;
            }else{
                m[arr[i]] = flag;
            }
        }
        vector<int>ans;
        for(auto i:m){
            if(i.second == true){
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};