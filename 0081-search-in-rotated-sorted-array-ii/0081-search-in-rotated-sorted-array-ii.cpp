class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int j = n-1;
        int pivot = nums[j];
        int k=0;
        for(int i=n-2;i>=0;i--){
            if(nums[i]>nums[i+1]){
                k = i+1;
                break;
            }
        }
        if(target==nums[k]){
            return true;
        }else if(target > nums[k] && target <=nums[j]){
                for(int i=k+1;i<=j;i++){
                    if(nums[i]==target){
                        return true;
                    }
                }
                return false;
        }else{
                for(int i=0;i<k;i++){
                    if(nums[i]==target){
                        return true;
                    }
                }
                return false;
        }
        return false;
    }
};