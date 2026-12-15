class Solution {
public:
    int climbStairs(int n) {
            int a = 1;
            int b = 2;
            int curr = 0;
            if(n==1) return 1;
            if(n==2) return 2;
            for(int i=3;i<=n;i++){
                curr = a+b;
                a = b;
                b = curr;
            }
            return curr;
        
    }
};