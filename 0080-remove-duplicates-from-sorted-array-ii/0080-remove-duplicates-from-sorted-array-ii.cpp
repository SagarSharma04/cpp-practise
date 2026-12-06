class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int x  = nums[0];
        if(n<=2){
            return n;
        }
        int k=2;
        for(int i=2;i<n;i++){
            if(nums[i] != nums[k-2]){
                nums[k] = nums[i];
                k++;
            }
            
        }
        return k;
        // for(int i=1;i<n;i++){
        //     if(cnt>2){
        //         int j=i;
        //         int ind = i;
        //         while(nums[j] == x){
        //             j++;
        //         }
        //         while(j<n){
        //             nums[ind++] = nums[j];
        //             j++;
        //         }
        //         cnt=1;
        //         x = nums[i];
        //     }
        //     if(nums[i]==x){
        //         cnt++;
        //     }else{
        //         x = nums[i];
        //         cnt=1;
        //     }
            
        // }
        // return nums.size();
    }
};