class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int x = nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]==x){
                return true;
            }else{
                x = nums[i];
            }
        }
        return false;
    }
};