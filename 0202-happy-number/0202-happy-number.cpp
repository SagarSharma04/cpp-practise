class Solution {
public:
    bool isHappy(int n) {
        if(n>1 && n<=3){
            return false;
        }
        unordered_map<int,int>m;
        int i=0;
        int ans = n;
        while(n){
            int x = n;
            int sum=0;
            while(x!=0){
                int rem = x%10;
                sum += rem*rem;
                x = x/10;
            }
            if(sum==1){
                return true;
            }
            if(m.find(sum) != m.end()){
                return false;
            }
            m[i++] = sum;
            n = sum;
        }
        return false;
    }
};