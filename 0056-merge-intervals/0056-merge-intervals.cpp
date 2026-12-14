class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        vector<vector<int>> ans;
        int r = arr.size();
        sort(arr.begin(), arr.end());
        if(r==1){
            return arr;
        }
        int st = arr[0][0];
        int end = arr[0][1];
        for(int i=1;i<r;i++){
            if(arr[i][0]<=end){
                end = max(end,arr[i][1]);
            }else{
                ans.push_back({st,end});
                st = arr[i][0];
                end = arr[i][1];
            }
            
        }
        ans.push_back({st,end});
        return ans;
    }
};