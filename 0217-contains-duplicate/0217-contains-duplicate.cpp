class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , int>m;
        for(int i=0;i<n;i++){
            m[nums[i]]++;
            if(m[nums[i]] >= 2){
                return true;
            }
        }
        // int x = nums[0];
        // for(int i=1;i<n;i++){
        //     if(nums[i]==x){
        //         return true;
        //     }else{
        //         x = nums[i];
        //     }
        // }
        return false;
    }
};