class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long f = 0;
        long long s = nums[0];
        for(int i=0;i<n;i++){
            int x = abs(nums[i]);
            if(x > f){
                s = f;
                f = x;
            }
            else if(x>s){
                s = x;
            }
        }
        long long prod = f * s * pow(10,5);
        return prod;
    }
};