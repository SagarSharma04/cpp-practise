class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=1;
        int n = nums.size();
        int j=0;
        if(n==1){
            return nums;
        }
        if(nums[0]%2==0){
            j=1;
        }
        while(i<n){
            if(nums[i]%2==0){
                swap(nums[j],nums[i]);
                j++;
            }
            i++;

        }
        return nums;
    }
};