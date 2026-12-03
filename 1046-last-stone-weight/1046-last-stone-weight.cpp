class Solution {
public:
    // 
    void dele(int x , int y, int n,vector<int>& stones){
        while(n>1){
            stones.pop_back();
            stones.pop_back();
            if(x != y){
                stones.push_back(y-x);  
            }
            n = stones.size();
            sort(stones.begin(),stones.end());
            if(n>1){
            y = stones[n-1];
            x = stones[n-2];
            }
        }
    }

    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        if(n==1){
            return stones[0];
        }
        sort(stones.begin(),stones.end());
        int y = stones[n-1];
        int x = stones[n-2];
        dele(x,y,n,stones);
        if(!stones.empty()){
            return stones[0];
        }
        return 0;
    }
};